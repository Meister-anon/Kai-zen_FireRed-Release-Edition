#ifndef GUARD_CONSTANTS_BATTLE_MOVE_RESOLUTION_H
#define GUARD_CONSTANTS_BATTLE_MOVE_RESOLUTION_H

enum Obedience
{
    OBEYS,
    DISOBEYS_LOAFS,
    DISOBEYS_HITS_SELF,
    DISOBEYS_FALL_ASLEEP,
    DISOBEYS_WHILE_ASLEEP,
    DISOBEYS_RANDOM_MOVE,
};

enum CancelerResult
{
    CANCELER_RESULT_SUCCESS, //Continue without issue
    CANCELER_RESULT_RUN_SCRIPT_AND_INCREMENT, // Runs script. Increments state
    CANCELER_RESULT_RUN_SCRIPT, // Runs script. Does not increment state
    CANCELER_RESULT_FAILURE, // Move failed, jump to script that handles the failure
    CANCELER_RESULT_END, // prevents going into canceler again - believe not setup?
};

//Taken from EE update
//need entiretey later
//but for now prob useful w color change
enum PreAnimActivations
{
    PRE_ANIM_STRONG_WINDS,
    PRE_ANIM_TERA_SHELL,
    PRE_ANIM_RESIST_BERRY,
    PRE_ANIM_COLOR_CHANGE,
};

//after refactor works but 
//repalces w question mark in stead of form
//idk if that is because of placement or other factor rn
enum CancelerState
{
    CANCELER_STANCE_CHANGE_1,
    CANCELER_CLEAR_FLAGS,
    CANCELER_SKY_DROP,
    CANCELER_FORM_CHANGE_IN_STATE, //triggers before move logic
    CANCELER_RECHARGE,
    CANCELER_CHILLY_RECEPTION,
    CANCELER_ASLEEP_OR_FROZEN,
    CANCELER_POWER_POINTS,
    CANCELER_OBEDIENCE,
    CANCELER_TRUANT,
    CANCELER_FOCUS_GEN5,
    CANCELER_FLINCH,
    CANCELER_DISABLED,
    CANCELER_VOLATILE_BLOCKED, // Gravity / Heal Block / Throat Chop
    CANCELER_TAUNTED,
    CANCELER_IMPRISONED,
    CANCELER_CONFUSED,
    CANCELER_PARALYZED,
    CANCELER_GHOST,
    CANCELER_INFATUATION,
    CANCELER_BIDE,
    //CANCELER_Z_MOVES,
    CANCELER_CHOICE_LOCK,
    CANCELER_CALLSUBMOVE,
    CANCELER_THAW,
    CANCELER_STANCE_CHANGE_2,
    CANCELER_ATTACKSTRING,
    CANCELER_PPDEDUCTION,
    //CANCELER_SKY_BATTLE,
    CANCELER_WEATHER_PRIMAL,
    CANCELER_FOCUS_PRE_GEN5,
    CANCELER_MOVE_FAILURE,
    CANCELER_POWDER_STATUS,
    CANCELER_PRIORITY_BLOCK,
    CANCELER_PROTEAN,
    CANCELER_EXPLODING_DAMP,
    CANCELER_EXPLOSION,
    CANCELER_CHARGING,
    CANCELER_MOVE_SPECIFIC_MESSAGE,
    CANCELER_NO_TARGET,
    //CANCELER_TOOK_ATTACK, keep an eye on but believe remove as want animation to play on redirect
    CANCELER_TARGET_FAILURE,
    CANCELER_NOT_FULLY_PROTECTED,
    CANCELER_MULTIHIT_MOVES,
    CANCELER_END,
};

enum MoveEndResult
{
    MOVEEND_RESULT_CONTINUE,
    MOVEEND_RESULT_RUN_SCRIPT,
    MOVEEND_RESULT_BREAK,
};

//having values in end state that don't have a func attacked in 
//battle resolution caused crash would like to have a compiler warning
//to just stop and let me know
//not sure how to do that prob neet assert?

//edit with anercomps fix move end func will no longer hang
//still commenting out as not good practice to leave
//without note as won't realize which are unaddressed

// cases for Cmd_moveend - Order matters!
enum MoveEndState
{
    MOVEEND_SET_VALUES,
    MOVEEND_PROTECT_LIKE_EFFECT, //think new color change would go after this?
    MOVEEND_ABSORB,
    MOVEEND_RAGE,
    //MOVEEND_DRAGON_RAGE,// removed or didn't add? can't remember what this was think it was a buff check other branch see if is on master? or something
    MOVEEND_SYNCHRONIZE_TARGET,
    MOVEEND_ABILITIES,
    MOVEEND_FORM_CHANGE_ON_HIT, // Disguise / Gulp Missile
    MOVEEND_ABILITIES_ATTACKER,
    MOVEEND_STATUS_IMMUNITY_ABILITIES, // TODO: Do berries come before????
    MOVEEND_SYNCHRONIZE_ATTACKER,
    MOVEEND_ATTACKER_INVISIBLE,
    MOVEEND_ATTACKER_VISIBLE,
    MOVEEND_TARGET_VISIBLE,
    //MOVEEND_GROUND_TARGET, //as noted several values not added? thought had added these they exist on my work but not here potentially just never updaetd new function brought in ?
    //MOVEEND_SEMI_INVULNERABLE_INTERRUPT, //check master I guess
    MOVEEND_ITEM_EFFECTS_TARGET,
    MOVEEND_ITEM_EFFECTS_ATTACKER_1,
    MOVEEND_SYMBIOSIS,
    MOVEEND_SUBSTITUTE,
    MOVEEND_FAINT_BLOCK,
    MOVEEND_SKY_DROP_CONFUSE,
    MOVEEND_UPDATE_LAST_MOVES,
    //MOVEEND_MIRROR_MOVE, //may remove as changed to emulate mimic
    MOVEEND_DEFROST,
    MOVEEND_NEXT_TARGET, // Everything up until here is handled for each strike of a spread move
    MOVEEND_HP_THRESHOLD_ITEMS_TARGET, // Activation only during a multi hit move / ability (Parental Bond)
    MOVEEND_MULTIHIT_MOVE,
    MOVEEND_MOVE_BLOCK,
    MOVEEND_ITEM_EFFECTS_ATTACKER_2,
    MOVEEND_ABILITY_EFFECT_FOES_FAINTED, //was MOVEEND_ABILITY_BLOCK // Moxie-like abilities / Battle Bond / Magician
    MOVEEND_SHEER_FORCE, // If move is Sheer Force affected, skip to Hit Escape + One
    MOVEEND_SHELL_TRAP,
    MOVEEND_COLOR_CHANGE, // Color Change / Berserk / Anger Shell //need move color change out w rework would go further up
    MOVEEND_KEE_MARANGA_HP_THRESHOLD_ITEM_TARGET,
    MOVEEND_CARD_BUTTON,
    MOVEEND_LIFE_ORB_SHELL_BELL,
    MOVEEND_FORM_CHANGE, //form change after using move mega ray, for things like this think need update my idea of form change need revert party mon if in mega form and not sent out yet think of as transferring mega energy
    MOVEEND_EMERGENCY_EXIT, // need tweak to integrate with my changed version
    MOVEEND_EJECT_PACK,
    MOVEEND_HIT_ESCAPE,
    MOVEEND_ITEMS_EFFECTS_ALL,
    MOVEEND_WHITE_HERB,
    MOVEEND_OPPORTUNIST,
    MOVEEND_MIRROR_HERB,
    MOVEEND_PICKPOCKET,
    MOVEEND_THIRD_MOVE_BLOCK,
    MOVEEND_CHANGED_ITEMS,
    MOVEEND_CLEAR_BITS,
    MOVEEND_DANCER,
    MOVEEND_FETCH_BALL,
    MOVEEND_PURSUIT_NEXT_ACTION,
    MOVEEND_COUNT,

    // This guarantees a correct jump if new moveends are added directly after MOVEEND_HIT_ESCAPE
    MOVEEND_JUMP_TO_HIT_ESCAPE_PLUS_ONE = (MOVEEND_HIT_ESCAPE + 1),
};

#endif // GUARD_CONSTANTS_BATTLE_MOVE_RESOLUTION_H

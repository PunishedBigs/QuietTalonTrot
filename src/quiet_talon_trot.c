#include "modding.h"
#include "functions.h"
#include "variables.h"
#include "recomputils.h"
#include "recompconfig.h"
#include "core2/statetimer.h"
extern bool stateTimer_isActive(enum state_timer_e timer_id);

// Mutes Talon Trot noise
RECOMP_PATCH void func_802A880C(s32 arg0) {
    if (!recomp_get_config_u32("_mute_talon_trot") && !stateTimer_isActive(STATE_TIMER_3_TURBO_TALON)) {
        if (arg0)
            func_8030E58C(SFX_49_KAZOOIE_RA, 0.96f);
        else
            func_8030E58C(SFX_49_KAZOOIE_RA, 1.04f);
    }
    else if (!recomp_get_config_u32("_mute_running_shoes") && stateTimer_isActive(STATE_TIMER_3_TURBO_TALON)) {
        if (arg0)
            func_8030E58C(SFX_49_KAZOOIE_RA, 0.96f);
        else
            func_8030E58C(SFX_49_KAZOOIE_RA, 1.04f);
    }
}

RECOMP_PATCH void func_802A5208(int arg0) {
    if (!recomp_get_config_u32("_mute_wading_boots")) {
        if (arg0)
            func_8030E5F4(SFX_49_KAZOOIE_RA, 0.88f);
        else
            func_8030E5F4(SFX_49_KAZOOIE_RA, 0.96f);
    }
}


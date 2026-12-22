//config.cpp
class CfgPatches {
    class Intercept_Core {
        name = "Intercept - Core";
        units[] = {};
        weapons[] = {};
        requiredVersion = 1.88;
        requiredAddons[] = {
            "A3_Data_F_Loadorder",
            "A3_Data_F_Curator_Loadorder",
            "A3_Data_F_Kart_Loadorder",
            "A3_Data_F_Bootcamp_Loadorder",
            "A3_Data_F_Heli_Loadorder",
            "A3_Data_F_Mark_Loadorder",
            "A3_Data_F_Exp_A_Loadorder",
            "A3_Data_F_Exp_B_Loadorder",
            "A3_Data_F_Exp_Loadorder",
            "A3_Data_F_Jets_Loadorder",
            "A3_Data_F_Argo_Loadorder",
            "A3_Data_F_Patrol_Loadorder",
            "A3_Data_F_Orange_Loadorder",
            // CBA
            "cba_xeh"
        };
        version = 0.1;
    };
};

class CfgFunctions {
	init = "z\intercept\rv\addons\core\initFunctionsWrapper.sqf";
	//init = "A3\functions_f\initFunctions.sqf";
};

#define QUOTE(var1) #var1
#define ARR_2(ARG1,ARG2) ARG1, ARG2
#define EVENT_ARGS(x) rv_event:##x
#define EH_CLASS_DEF(x,y) class Extended_##y##_EventHandlers { \
    class All { \
        class Intercept { \
            y = QUOTE([ARR_2('x',_this)] call (uiNamespace getVariable 'intercept_fnc_event');); \
        }; \
    }; \
}

EH_CLASS_DEF(anim_changed,AnimChanged);
EH_CLASS_DEF(anim_done,AnimDone);
EH_CLASS_DEF(anim_state_changed,AnimStateChanged);
EH_CLASS_DEF(container_closed,ContainerClosed);
EH_CLASS_DEF(container_opened,ContainerOpened);
EH_CLASS_DEF(controls_shifted,ControlsShifted);
EH_CLASS_DEF(dammaged,Dammaged);
EH_CLASS_DEF(engine,Engine);
EH_CLASS_DEF(epe_contact,EpeContact);
EH_CLASS_DEF(epe_contact_end,EpeContactEnd);
EH_CLASS_DEF(epe_contact_start,EpeContactStart);
EH_CLASS_DEF(explosion,Explosion);
EH_CLASS_DEF(fired,FiredBIS);
EH_CLASS_DEF(fired_near,FiredNear);
EH_CLASS_DEF(fuel,Fuel);
EH_CLASS_DEF(gear,Gear);
EH_CLASS_DEF(get_in,GetIn);
EH_CLASS_DEF(get_out,GetOut);
EH_CLASS_DEF(handle_heal,HandleHeal);
EH_CLASS_DEF(hit,Hit);
EH_CLASS_DEF(hit_part,HitPart);
EH_CLASS_DEF(init,Init);
EH_CLASS_DEF(incoming_missile,IncomingMissile);
EH_CLASS_DEF(inventory_closed,InventoryClosed);
EH_CLASS_DEF(inventory_opened,InventoryOpened);
EH_CLASS_DEF(killed,Killed);
EH_CLASS_DEF(landed_touch_down,LandedTouchDown);
EH_CLASS_DEF(landed_stopped,LandedStopped);
EH_CLASS_DEF(local,Local);
EH_CLASS_DEF(put,Put);
EH_CLASS_DEF(respawn,Respawn);
EH_CLASS_DEF(seat_switched,SeatSwitched);
EH_CLASS_DEF(sound_played,SoundPlayed);
EH_CLASS_DEF(take,Take);
EH_CLASS_DEF(weapon_assembled,WeaponAssembled);
EH_CLASS_DEF(weapon_disassembled,WeaponDisassembled);

// These events don't have XEH on CBA yet
//EH_CLASS_DEF(handle_damage,handleDamage);
//EH_CLASS_DEF(handle_rating,handleRating);
//EH_CLASS_DEF(handle_score,handleScore);
//EH_CLASS_DEF(post_reset,postReset);
//EH_CLASS_DEF(rope_attach,ropeAttach);
//EH_CLASS_DEF(rope_break,ropeBreak);
//EH_CLASS_DEF(task_set_as_current,taskSetAsCurrent);
//EH_CLASS_DEF(weapon_deployed,weaponDeployed);
//EH_CLASS_DEF(weapon_rested,weaponRested);
/*
class Intercept {
    class example_dll_project {
        class example_dll_module {
            pluginName = "example_dll";
        };
    };
};
*/

class Extended_PreStart_EventHandlers {
    class Intercept_Core {
        init = "['post_start', _this] call (uiNamespace getVariable 'intercept_fnc_event');";
    };
};

class Extended_PreInit_EventHandlers {
    class Intercept_Core {
        init = "['pre_init',[]] call (uiNamespace getVariable 'intercept_fnc_event');";
    };
};


class Extended_PostInit_EventHandlers {
    class Intercept_Core {
        init = "call compile preprocessFileLineNumbers '\z\intercept\rv\addons\core\post_init.sqf';";
    };
};

class Extended_DisplayUnload_EventHandlers {
    class RscDisplayMission {
        Intercept_MissionEnded = "['mission_ended', []] call (uiNamespace getVariable 'intercept_fnc_event');";
    };
};

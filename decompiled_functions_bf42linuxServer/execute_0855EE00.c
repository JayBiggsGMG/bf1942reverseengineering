// Original: execute
// Cleaned: execute
// Address: 0x0855EE00


/* dice::bf::ai::BAPICTurnLock::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPICTurnLock::execute(BAPICTurnLock *this,Bot *param_1,bool *param_2,bool *param_3)

{
  (**(code **)(*(int *)param_1 + 0x6c))(param_1,this[0x14]);
  *param_2 = true;
  *param_3 = true;
  return 1;
}


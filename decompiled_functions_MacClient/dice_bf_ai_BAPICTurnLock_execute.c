/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICTurnLock::execute
 * Entry: 006f5064
 * Naming: semantic
 */


/* dice::bf::ai::BAPICTurnLock::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPICTurnLock::execute
          (BAPICTurnLock *this,int *param_1,undefined1 *param_2,undefined1 *param_4)

{
  (**(code **)(*param_1 + 0x6c))(param_1,this[0x14]);
  *param_2 = 1;
  *param_4 = 1;
  return 1;
}



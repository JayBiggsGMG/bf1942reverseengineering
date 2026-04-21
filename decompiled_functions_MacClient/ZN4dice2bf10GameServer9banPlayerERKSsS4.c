/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10GameServer9banPlayerERKSsS4_
 * Entry: 003ee82c
 * Naming: semantic
 */


void __ZN4dice2bf10GameServer9banPlayerERKSsS4_(int *param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*dice::ref2::world::playerManager + 0x14))();
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar2 + 0x48))();
    (**(code **)(*param_1 + 0x344))(param_1,uVar1,param_3);
  }
  return;
}



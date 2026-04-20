/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::setPlayerExitedVehicle
 * Entry: 00735f5c
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::setPlayerExitedVehicle(dice::bf::ai::IAIObject*) */

void __thiscall dice::bf::ai::AIMain::setPlayerExitedVehicle(AIMain *this,IAIObject *param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != (IAIObject *)0x0) &&
     (uVar1 = (**(code **)(*(int *)param_1 + 0xc0))(param_1), (uVar1 & 8) == 8)) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x98))(param_1,3);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(this + 8);
  }
  return;
}



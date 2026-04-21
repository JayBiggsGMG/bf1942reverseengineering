/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::isMannedByEnemy
 * Entry: 006be3e8
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::isMannedByEnemy(unsigned int&, dice::bf::ai::Information*, int&) const */

undefined8 __thiscall
dice::bf::ai::BBChange::isMannedByEnemy
          (BBChange *this,uint *param_1,Information *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  iVar1 = *param_3;
  iVar2 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
  if ((iVar1 != iVar2) && (cVar3 = vehicleOccupied(*param_1,iVar1), cVar3 != '\0')) {
    uVar4 = 1;
  }
  return uVar4;
}



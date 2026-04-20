// Original: isMannedByEnemy
// Cleaned: isMannedByEnemy
// Address: 0x08566D20


/* dice::bf::ai::BBChange::isMannedByEnemy(unsigned int&, dice::bf::ai::Information*, int&) const */

undefined1 __thiscall
dice::bf::ai::BBChange::isMannedByEnemy
          (BBChange *this,uint *param_1,Information *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  iVar2 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
  if (iVar2 != *param_3) {
    cVar1 = vehicleOccupied(*param_1,*param_3);
    if (cVar1 != '\0') {
      uVar3 = 1;
    }
  }
  return uVar3;
}


/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::applyShakeAnimation
 * Entry: 00164064
 * Naming: semantic
 */


/* dice::ref2::world::Camera::applyShakeAnimation(int) */

void __thiscall dice::ref2::world::Camera::applyShakeAnimation(Camera *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  BFSoldier *this_00;
  int iVar3;
  
  piVar2 = *(int **)(this + 0x50);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
    if (piVar1 != (int *)0x0) goto LAB_00164124;
    piVar2 = (int *)piVar2[0x14];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  piVar1 = (int *)0x0;
LAB_00164124:
  if (((piVar1 != (int *)0x0) &&
      (this_00 = (BFSoldier *)(**(code **)(*piVar1 + 0x10))(), this_00 != (BFSoldier *)0x0)) &&
     (iVar3 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar3 == 0x9493)) {
    BFSoldier::triggerCameraShake(this_00,param_1);
  }
  return;
}



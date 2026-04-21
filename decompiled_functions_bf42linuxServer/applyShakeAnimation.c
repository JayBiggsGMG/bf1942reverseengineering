// Original: applyShakeAnimation
// Cleaned: applyShakeAnimation
// Address: 0x081B1D80


/* dice::ref2::world::Camera::applyShakeAnimation(int) */

void __thiscall dice::ref2::world::Camera::applyShakeAnimation(Camera *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  BFSoldier *this_00;
  int iVar4;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  piVar1 = *(int **)(this + 0x50);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerControlObject,in_ECX,in_ECX);
    if (piVar3 != (int *)0x0) goto LAB_081b1de9;
    piVar2 = (int *)piVar1[0x14];
    piVar3 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar1,piVar1);
      in_ECX = extraout_ECX_01;
    }
  }
  piVar3 = (int *)0x0;
LAB_081b1de9:
  if (((piVar3 != (int *)0x0) &&
      (this_00 = (BFSoldier *)(**(code **)(*piVar3 + 0x10))(piVar3), this_00 != (BFSoldier *)0x0))
     && (iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c)),
        iVar4 == CID_BFSoldierTemplate)) {
    BFSoldier::triggerCameraShake(this_00,param_1);
    return;
  }
  return;
}


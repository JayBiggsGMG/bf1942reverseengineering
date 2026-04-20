// Original: getPcoId
// Cleaned: getPcoId
// Address: 0x081B13A0


/* dice::ref2::world::Camera::getPcoId() */

int __thiscall dice::ref2::world::Camera::getPcoId(Camera *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar4 = *(int *)(this + 0x1e8);
  if (iVar4 == -1) {
    piVar3 = (int *)0x0;
    if (this != (Camera *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,0,0);
      in_ECX = extraout_ECX;
    }
    while (piVar2 = piVar3, piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,in_ECX,in_ECX);
      if (piVar3 != (int *)0x0) goto LAB_081b1419;
      piVar1 = (int *)piVar2[0x14];
      piVar3 = (int *)0x0;
      in_ECX = extraout_ECX_00;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
        in_ECX = extraout_ECX_01;
      }
    }
    piVar3 = (int *)0x0;
LAB_081b1419:
    if (piVar3 == (int *)0x0) {
      *(undefined4 *)(this + 0x1e8) = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x2c))(piVar3);
      *(int *)(this + 0x1e8) = iVar4;
    }
  }
  return iVar4;
}


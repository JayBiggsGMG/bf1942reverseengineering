// Original: getPreferredPco
// Cleaned: getPreferredPco
// Address: 0x08320430


/* dice::ref2::world::PlayerControlObject::getPreferredPco() */

PlayerControlObject * __thiscall
dice::ref2::world::PlayerControlObject::getPreferredPco(PlayerControlObject *this)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  PlayerControlObject *pPVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  piVar7 = *(int **)(this + 0x4c);
  if ((piVar7 != (int *)0x0) &&
     (((uVar4 = (**(code **)(*piVar7 + 0x110))(piVar7), uVar4 < 2 || (uVar4 == 0x11)) ||
      (uVar4 == 0x12)))) {
    piVar5 = (int *)getRootParent((ICompositeObject *)this);
    piVar7 = (int *)0x0;
    uVar2 = extraout_ECX;
    if (piVar5 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,0,0);
      uVar2 = extraout_ECX_02;
    }
    while (piVar5 = piVar7, piVar5 != (int *)0x0) {
      pPVar6 = (PlayerControlObject *)
               (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerControlObject,uVar2,uVar2);
      if (pPVar6 != (PlayerControlObject *)0x0) goto LAB_083204c9;
      piVar1 = (int *)piVar5[0x14];
      piVar7 = (int *)0x0;
      uVar2 = extraout_ECX_00;
      if (piVar1 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar5,piVar5);
        uVar2 = extraout_ECX_01;
      }
    }
    pPVar6 = (PlayerControlObject *)0x0;
LAB_083204c9:
    if (((pPVar6 != (PlayerControlObject *)0x0) && (pPVar6 != this + 0x104)) &&
       (cVar3 = (**(code **)(*(int *)pPVar6 + 0x14))(pPVar6), cVar3 == '\0')) {
      return pPVar6;
    }
  }
  return this + 0x104;
}


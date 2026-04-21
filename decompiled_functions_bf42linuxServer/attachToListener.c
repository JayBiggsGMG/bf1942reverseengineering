// Original: attachToListener
// Cleaned: attachToListener
// Address: 0x081E2680


/* dice::ref2::world::SimpleObject::attachToListener() */

undefined4 __thiscall dice::ref2::world::SimpleObject::attachToListener(SimpleObject *this)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  int local_14;
  
  cVar3 = SimpleSoundTemplate::getAttachToListener
                    ((SimpleSoundTemplate *)(*(int *)(this + 0x4c) + 0x28));
  if (((cVar3 != '\0') &&
      (piVar4 = (int *)(**(code **)(*playerManager + 0x20))(playerManager), piVar4 != (int *)0x0))
     && (piVar5 = (int *)(**(code **)(*piVar4 + 0x3c))(piVar4), piVar5 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,piVar5,piVar5);
    uVar7 = extraout_ECX;
    while (piVar5 != (int *)0x0) {
      local_14 = (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerControlObject,uVar7,uVar7);
      uVar7 = extraout_ECX_00;
      if (local_14 != 0) goto LAB_081e2733;
      piVar1 = (int *)piVar5[0x14];
      piVar5 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,0,0);
        uVar7 = extraout_ECX_01;
      }
    }
    local_14 = 0;
LAB_081e2733:
    piVar5 = (int *)0x0;
    if (this != (SimpleObject *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,uVar7,uVar7);
    }
    while (piVar1 = piVar5, piVar1 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerControlObject,piVar1,piVar1);
      if (iVar6 != 0) goto LAB_081e278a;
      piVar2 = (int *)piVar1[0x14];
      piVar5 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar1,piVar1);
      }
    }
    iVar6 = 0;
LAB_081e278a:
    if (((local_14 == iVar6) &&
        (piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(piVar4), piVar4 != (int *)0x0)) &&
       ((iVar6 = (**(code **)(*piVar4 + 0x14))(piVar4), iVar6 == 3 ||
        (iVar6 = (**(code **)(*piVar4 + 0x14))(piVar4), iVar6 == 0)))) {
      return 1;
    }
  }
  return 0;
}


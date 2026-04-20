// Original: getOccupier
// Cleaned: getOccupier
// Address: 0x085E31D0


/* dice::bf::ai::AIObjectUnit::getOccupier() */

undefined4 __thiscall dice::bf::ai::AIObjectUnit::getOccupier(AIObjectUnit *this)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar4 = (int *)0x0;
  uVar5 = extraout_ECX;
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_ICompositeObject,0,0);
    uVar5 = extraout_ECX_00;
  }
  while (piVar3 = piVar4, piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))
                              (piVar3,ref2::world::IID_IPlayerControlObject,uVar5,uVar5);
    if (piVar4 != (int *)0x0) goto LAB_085e323f;
    piVar1 = (int *)piVar3[0x14];
    piVar4 = (int *)0x0;
    uVar5 = extraout_ECX_01;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar3,piVar3);
      uVar5 = extraout_ECX_02;
    }
  }
  piVar4 = (int *)0x0;
LAB_085e323f:
  cVar2 = (**(code **)(*piVar4 + 0x14))(piVar4);
  if (cVar2 == '\0') {
    uVar5 = 0;
  }
  else {
    iVar6 = (**(code **)(*piVar4 + 0x10))(piVar4);
    uVar5 = *(undefined4 *)(iVar6 + 0x58);
  }
  return uVar5;
}


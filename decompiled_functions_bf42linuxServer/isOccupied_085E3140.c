// Original: isOccupied
// Cleaned: isOccupied
// Address: 0x085E3140


/* dice::bf::ai::AIObjectUnit::isOccupied() */

undefined1 __thiscall dice::bf::ai::AIObjectUnit::isOccupied(AIObjectUnit *this)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  piVar4 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar5 = (int *)0x0;
  uVar2 = extraout_ECX;
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_ICompositeObject,0,0);
    uVar2 = extraout_ECX_00;
  }
  while (piVar4 = piVar5, piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 8))
                              (piVar4,ref2::world::IID_IPlayerControlObject,uVar2,uVar2);
    if (piVar5 != (int *)0x0) goto LAB_085e31af;
    piVar1 = (int *)piVar4[0x14];
    piVar5 = (int *)0x0;
    uVar2 = extraout_ECX_01;
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar4,piVar4);
      uVar2 = extraout_ECX_02;
    }
  }
  piVar5 = (int *)0x0;
LAB_085e31af:
  uVar3 = (**(code **)(*piVar5 + 0x14))(piVar5);
  return uVar3;
}


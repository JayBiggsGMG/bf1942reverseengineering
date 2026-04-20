// Original: getEntryRadius
// Cleaned: getEntryRadius
// Address: 0x085E3340


/* dice::bf::ai::AIObjectUnit::getEntryRadius() */

longdouble __thiscall dice::bf::ai::AIObjectUnit::getEntryRadius(AIObjectUnit *this)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  IPlayerControlObject *pIVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar4 = (int *)0x0;
  uVar2 = extraout_ECX;
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_ICompositeObject,0,0);
    uVar2 = extraout_ECX_00;
  }
  while (piVar3 = piVar4, piVar3 != (int *)0x0) {
    pIVar5 = (IPlayerControlObject *)
             (**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_IPlayerControlObject,uVar2,uVar2);
    if (pIVar5 != (IPlayerControlObject *)0x0) goto LAB_085e33af;
    piVar1 = (int *)piVar3[0x14];
    piVar4 = (int *)0x0;
    uVar2 = extraout_ECX_01;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar3,piVar3);
      uVar2 = extraout_ECX_02;
    }
  }
  pIVar5 = (IPlayerControlObject *)0x0;
LAB_085e33af:
  iVar6 = ref2::world::getEntryPoint(pIVar5);
  return (longdouble)*(float *)(*(int *)(iVar6 + 0x4c) + 0x138);
}


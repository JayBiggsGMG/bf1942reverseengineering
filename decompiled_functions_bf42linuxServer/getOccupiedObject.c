// Original: getOccupiedObject
// Cleaned: getOccupiedObject
// Address: 0x085E3270


/* dice::bf::ai::AIObjectUnit::getOccupiedObject() */

undefined4 __thiscall dice::bf::ai::AIObjectUnit::getOccupiedObject(AIObjectUnit *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(*(int **)(iVar3 + 0x4c));
  uVar5 = 0;
  if (iVar3 == ref2::world::CID_BFSoldierTemplate) {
    iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
    uVar5 = 0;
    piVar4 = *(int **)(iVar3 + 0x50);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))
                                (piVar4,ref2::world::IID_ICompositeObject,iVar3,iVar3);
      uVar5 = extraout_ECX;
      while (piVar2 = piVar4, piVar2 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 8))
                                  (piVar2,ref2::world::IID_IPlayerControlObject,uVar5,uVar5);
        if (piVar4 != (int *)0x0) goto LAB_085e330d;
        piVar1 = (int *)piVar2[0x14];
        piVar4 = (int *)0x0;
        uVar5 = extraout_ECX_00;
        if (piVar1 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar1 + 8))
                                    (piVar1,ref2::world::IID_ICompositeObject,piVar2,piVar2);
          uVar5 = extraout_ECX_01;
        }
      }
      piVar4 = (int *)0x0;
LAB_085e330d:
      uVar5 = 0;
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IObject,piVar2,piVar2);
        uVar5 = 0;
        if (iVar3 != 0) {
          uVar5 = *(undefined4 *)(iVar3 + 0x58);
        }
      }
    }
  }
  return uVar5;
}


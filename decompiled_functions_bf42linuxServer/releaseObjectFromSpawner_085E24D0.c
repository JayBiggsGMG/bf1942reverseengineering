// Original: releaseObjectFromSpawner
// Cleaned: releaseObjectFromSpawner
// Address: 0x085E24D0


/* dice::bf::ai::AIObjectShared::releaseObjectFromSpawner() */

void __thiscall dice::bf::ai::AIObjectShared::releaseObjectFromSpawner(AIObjectShared *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  ObjectSpawner *this_00;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar5;
  
  piVar5 = *(int **)(this + 0x34);
  piVar2 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar5 = piVar2, piVar5 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_IPlayerControlObject,in_ECX,in_ECX);
    if (iVar3 != 0) goto LAB_085e2539;
    piVar1 = (int *)piVar5[0x14];
    piVar2 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar5,piVar5);
      in_ECX = extraout_ECX_01;
    }
  }
  iVar3 = 0;
LAB_085e2539:
  piVar5 = (int *)(iVar3 - 0x104U & (iVar3 == 0) - 1);
  uVar4 = (**(code **)(*piVar5 + 0x170))(piVar5);
  this_00 = (ObjectSpawner *)
            (**(code **)(*ref2::world::objectManager + 0xb4))(ref2::world::objectManager,uVar4);
  if (((this_00 != (ObjectSpawner *)0x0) &&
      (iVar3 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c)),
      iVar3 == ref2::world::CID_ObjectSpawnerTemplate)) &&
     (iVar3 = ref2::world::ObjectSpawner::getLastSpawned(this_00),
     iVar3 == *(int *)(*(int *)(this + 0x34) + 0x48))) {
    ref2::world::ObjectSpawner::dropSpawnedObject(this_00);
    return;
  }
  return;
}


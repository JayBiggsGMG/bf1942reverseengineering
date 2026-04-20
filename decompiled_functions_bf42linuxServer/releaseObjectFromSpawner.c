// Original: releaseObjectFromSpawner
// Cleaned: releaseObjectFromSpawner
// Address: 0x085E0520


/* dice::bf::ai::AIObjectReal::releaseObjectFromSpawner() */

void __thiscall dice::bf::ai::AIObjectReal::releaseObjectFromSpawner(AIObjectReal *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ObjectSpawner *this_00;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar4;
  
  piVar1 = (int *)0x0;
  piVar4 = *(int **)(this + 0x3c);
  if (piVar4 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IPlayerControlObject,in_ECX,in_ECX);
    if (iVar2 != 0) goto LAB_085e0589;
    piVar4 = (int *)piVar1[0x14];
    piVar1 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar4 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_ICompositeObject,0,0);
      in_ECX = extraout_ECX_01;
    }
  }
  iVar2 = 0;
LAB_085e0589:
  piVar4 = (int *)(iVar2 - 0x104U & (iVar2 == 0) - 1);
  uVar3 = (**(code **)(*piVar4 + 0x170))(piVar4);
  this_00 = (ObjectSpawner *)
            (**(code **)(*ref2::world::objectManager + 0xb4))(ref2::world::objectManager,uVar3);
  if (((this_00 != (ObjectSpawner *)0x0) &&
      (iVar2 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c)),
      iVar2 == ref2::world::CID_ObjectSpawnerTemplate)) &&
     (iVar2 = ref2::world::ObjectSpawner::getLastSpawned(this_00),
     iVar2 == *(int *)(*(int *)(this + 0x3c) + 0x48))) {
    ref2::world::ObjectSpawner::dropSpawnedObject(this_00);
    return;
  }
  return;
}


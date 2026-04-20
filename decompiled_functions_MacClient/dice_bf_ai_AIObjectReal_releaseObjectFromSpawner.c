/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::releaseObjectFromSpawner
 * Entry: 0065f240
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::releaseObjectFromSpawner() */

void __thiscall dice::bf::ai::AIObjectReal::releaseObjectFromSpawner(AIObjectReal *this)

{
  int *piVar2;
  int *piVar3;
  undefined8 uVar1;
  ObjectSpawner *this_00;
  int iVar4;
  
  piVar3 = *(int **)(this + 0x3c);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
    if (piVar2 != (int *)0x0) goto LAB_0065f300;
    piVar3 = (int *)piVar3[0x14];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_0065f300:
  if (piVar2 != (int *)0x0) {
    piVar2 = piVar2 + -0x43;
  }
  uVar1 = (**(code **)(*piVar2 + 0x188))();
  this_00 = (ObjectSpawner *)
            (**(code **)(*ref2::world::objectManager + 0xb4))(ref2::world::objectManager,uVar1);
  if (((this_00 != (ObjectSpawner *)0x0) &&
      (iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar4 == 0x94a1)) &&
     (iVar4 = ref2::world::ObjectSpawner::getLastSpawned(this_00),
     iVar4 == *(int *)(*(int *)(this + 0x3c) + 0x48))) {
    ref2::world::ObjectSpawner::dropSpawnedObject(this_00);
  }
  return;
}



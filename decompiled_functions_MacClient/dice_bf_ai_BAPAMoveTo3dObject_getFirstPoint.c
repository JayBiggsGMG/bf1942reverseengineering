/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dObject::getFirstPoint
 * Entry: 006e2e6c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3dObject::getFirstPoint() */

longlong __thiscall dice::bf::ai::BAPAMoveTo3dObject::getFirstPoint(BAPAMoveTo3dObject *this)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar4 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar4) = 0x5c;
  *(char **)(&codeCheckpointsStr + iVar4) = "BAPAMoveTo3dObject.cpp";
  uVar1 = *(uint *)(this + 0x14);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ulonglong)*puVar3;
  }
  if (uVar5 != 0) {
    if (this[0x74] == (BAPAMoveTo3dObject)0x0) {
      puVar7 = (undefined4 *)(**(code **)(*(int *)uVar5 + 0x1c))();
      uVar2 = puVar7[1];
      *(undefined4 *)(this + 0x28) = *puVar7;
      *(undefined4 *)(this + 0x2c) = uVar2;
      *(undefined4 *)(this + 0x30) = puVar7[2];
    }
    else {
      if (uVar5 == 0xffffffffffffffdc) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)((int *)uVar5)[0xb];
      }
      (**(code **)(*piVar6 + 0x28))(piVar6,(longlong)(int)this + 0x28);
    }
  }
  return (longlong)(int)this + 0x28;
}



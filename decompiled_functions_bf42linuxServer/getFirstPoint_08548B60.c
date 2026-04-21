// Original: getFirstPoint
// Cleaned: getFirstPoint
// Address: 0x08548B60


/* dice::bf::ai::BAPAMoveTo3dObject::getFirstPoint() */

BAPAMoveTo3dObject * __thiscall
dice::bf::ai::BAPAMoveTo3dObject::getFirstPoint(BAPAMoveTo3dObject *this)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPAMoveTo3dObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x5c;
  uVar2 = *(uint *)(this + 0x14) & 0xffff;
  if ((uVar2 == 0) ||
     (iVar1 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 0x14) >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar1 + -8);
  }
  if (piVar5 != (int *)0x0) {
    if (this[0x74] == (BAPAMoveTo3dObject)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x1c))(piVar5);
      *(undefined4 *)(this + 0x28) = *puVar3;
      *(undefined4 *)(this + 0x2c) = puVar3[1];
      *(undefined4 *)(this + 0x30) = puVar3[2];
    }
    else {
      piVar4 = (int *)0x0;
      if (piVar5 != (int *)0xffffffdc) {
        piVar4 = (int *)piVar5[0xb];
      }
      (**(code **)(*piVar4 + 0x28))(piVar4,this + 0x28,this + 0x28,this + 0x28);
    }
  }
  return this + 0x28;
}


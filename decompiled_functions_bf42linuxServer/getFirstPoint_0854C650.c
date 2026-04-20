// Original: getFirstPoint
// Cleaned: getFirstPoint
// Address: 0x0854C650


/* dice::bf::ai::BAPAMoveToObjectDirect::getFirstPoint() */

BAPAMoveToObjectDirect * __thiscall
dice::bf::ai::BAPAMoveToObjectDirect::getFirstPoint(BAPAMoveToObjectDirect *this)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  BAPAMoveToObjectDirect *pBVar6;
  undefined1 local_1c [16];
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPAMoveToObjectDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x3d;
  uVar2 = *(uint *)(this + 100) & 0xffff;
  if ((uVar2 == 0) ||
     (iVar1 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 100) >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar1 + -8);
  }
  if (piVar5 != (int *)0x0) {
    if (this[0x7c] == (BAPAMoveToObjectDirect)0x0) {
      pBVar6 = this + 0x74;
      puVar3 = (undefined1 *)(**(code **)(*piVar5 + 0x1c))(piVar5,pBVar6,this + 0x74,this + 0x74);
    }
    else {
      piVar4 = (int *)0x0;
      if (piVar5 != (int *)0xffffffdc) {
        piVar4 = (int *)piVar5[0xb];
      }
      pBVar6 = this + 0x74;
      puVar3 = local_1c;
      (**(code **)(*piVar4 + 0x28))(piVar4,puVar3);
    }
    ref2::pos3ToPos2XZ(puVar3,(Pos2 *)pBVar6);
  }
  return this + 0x74;
}


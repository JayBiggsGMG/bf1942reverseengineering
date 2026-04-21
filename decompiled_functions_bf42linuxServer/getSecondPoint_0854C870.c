// Original: getSecondPoint
// Cleaned: getSecondPoint
// Address: 0x0854C870


/* dice::bf::ai::BAPAMoveToObjectDirect::getSecondPoint(bool&) */

BAPAMoveToObjectDirect * __thiscall
dice::bf::ai::BAPAMoveToObjectDirect::getSecondPoint(BAPAMoveToObjectDirect *this,bool *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  BAPAMoveToObjectDirect *pBVar6;
  undefined1 local_1c [16];
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToObjectDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x86;
  *param_1 = (bool)this[0x6c];
  uVar1 = *(uint *)(this + 100) & 0xffff;
  iVar3 = 0;
  if ((uVar1 == 0) ||
     (iVar3 = *informationManager + uVar1 * 8,
     (uint)*(ushort *)(iVar3 + -2) != *(uint *)(this + 100) >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar3 + -8);
  }
  if (piVar5 != (int *)0x0) {
    if (this[0x7c] == (BAPAMoveToObjectDirect)0x0) {
      pBVar6 = this + 0x74;
      puVar2 = (undefined1 *)(**(code **)(*piVar5 + 0x1c))(piVar5,pBVar6,iVar3,iVar3);
    }
    else {
      piVar4 = (int *)0x0;
      if (piVar5 != (int *)0xffffffdc) {
        piVar4 = (int *)piVar5[0xb];
      }
      pBVar6 = this + 0x74;
      puVar2 = local_1c;
      (**(code **)(*piVar4 + 0x28))(piVar4,puVar2);
    }
    ref2::pos3ToPos2XZ(puVar2,(Pos2 *)pBVar6);
  }
  return this + 0x74;
}


// Original: getFirstPointAndBox
// Cleaned: getFirstPointAndBox
// Address: 0x0854C710


/* dice::bf::ai::BAPAMoveToObjectDirect::getFirstPointAndBox(dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::bf::ai::Bot*) */

BAPAMoveToObjectDirect * __thiscall
dice::bf::ai::BAPAMoveToObjectDirect::getFirstPointAndBox
          (BAPAMoveToObjectDirect *this,Pos2 *param_1,Pos2 *param_2,Bot *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  BAPAMoveToObjectDirect *pBVar7;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [28];
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPAMoveToObjectDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x59;
  local_34 = 0;
  local_30 = 0;
  uVar1 = *(uint *)(this + 100) & 0xffff;
  iVar2 = 0;
  if ((uVar1 == 0) ||
     (iVar2 = *informationManager + uVar1 * 8,
     (uint)*(ushort *)(iVar2 + -2) != *(uint *)(this + 100) >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar2 + -8);
  }
  if (piVar5 != (int *)0x0) {
    if (this[0x7c] == (BAPAMoveToObjectDirect)0x0) {
      pBVar7 = this + 0x74;
      puVar3 = (undefined1 *)(**(code **)(*piVar5 + 0x1c))(piVar5,pBVar7,iVar2,iVar2);
    }
    else {
      piVar4 = (int *)0x0;
      if (piVar5 != (int *)0xffffffdc) {
        piVar4 = (int *)piVar5[0xb];
      }
      pBVar7 = this + 0x74;
      puVar3 = local_2c;
      (**(code **)(*piVar4 + 0x28))(piVar4,puVar3);
    }
    ref2::pos3ToPos2XZ(puVar3,(Pos2 *)pBVar7);
    piVar4 = informationManager;
    uVar1 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
    piVar5 = IAIPathfinding::instance;
    if (((uVar1 & 0xffff) == 0) ||
       (iVar2 = *piVar4 + (uVar1 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != uVar1 >> 0x10)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + -8);
    }
    iVar6 = 0;
    if (iVar2 != -0x24) {
      iVar6 = *(int *)(iVar2 + 0x2c);
    }
    piVar4 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
    iVar2 = (**(code **)(*piVar4 + 0x98))(piVar4,2,iVar6,iVar6);
    (**(code **)(*piVar5 + 0x40))
              (piVar5,*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4),this + 0x74,this + 0x74,param_1,
               param_2,&local_34);
  }
  return this + 0x74;
}


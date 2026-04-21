/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::update
 * Entry: 006e5514
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObjectFinding::update(dice::bf::ai::Bot*, int) */

undefined8 dice::bf::ai::BAPAMoveToObjectFinding::update(Bot *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  char cVar7;
  Bot BVar8;
  MapPos aMStack_20 [32];
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar4 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar4) = 0x194;
  *(char **)(&codeCheckpointsStr + iVar4) = "BAPAMoveToObjectFinding.cpp";
  uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar5 & 0xffff) == 0) ||
     (piVar3 = (int *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar3 + 1))) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 == 0) {
    param_1[0x6c] = (Bot)0x0;
    uVar6 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 100);
    if (((uVar1 & 0xffff) == 0) ||
       (piVar3 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(piVar3 + 1))) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    if (iVar4 == 0) {
      param_1[0x6c] = (Bot)0x0;
      uVar6 = 0;
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 0xb0);
      if ((puVar2 == (undefined4 *)0x0) ||
         (cVar7 = (**(code **)*puVar2)(puVar2,param_2), cVar7 == '\0')) {
        param_1[0xb4] = (Bot)0x0;
      }
      else if ((param_1[0xb4] == (Bot)0x0) ||
              ((param_1[0xb4] != (Bot)0x0 &&
               (cVar7 = (**(code **)(*(int *)param_2 + 0x118))(param_2), cVar7 != '\0')))) {
        param_1[0xb4] = (Bot)0x1;
        initObjectFinding();
      }
      if (param_1[0x6c] == (Bot)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (**(code **)(*(int *)param_2 + 0xf0))(param_2);
        BVar8 = (Bot)(**(code **)(*(int *)param_2 + 0xf4))
                               (param_2,(longlong)(int)param_1 + 0xa6,aMStack_20);
        param_1[0x6c] = BVar8;
        ref2::mapPosToPos2XZ(aMStack_20,(Pos2 *)(param_1 + 0x7c));
      }
    }
  }
  return uVar6;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CommonControls::getBox
 * Entry: 0063055c
 * Naming: semantic
 */


/* dice::bf::ai::CommonControls::getBox(dice::bf::ai::Bot*, dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::ref2::Pos2&) */

bool dice::bf::ai::CommonControls::getBox
               (Bot *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5)

{
  uint *puVar1;
  ulonglong uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [2];
  undefined4 local_30;
  
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))();
  if (((uVar2 & 0xffff) == 0) ||
     (puVar1 = (uint *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
    uVar2 = 0;
  }
  else {
    uVar2 = (ulonglong)*puVar1;
  }
  if (uVar2 == 0xffffffffffffffdc) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)((int)uVar2 + 0x2c);
  }
  local_3c = *(undefined4 *)(param_2 + 4);
  local_40 = *(undefined4 *)param_2;
  iVar3 = (**(code **)(**(int **)(piVar5[1] + 0x20) + 0x98))(*(int **)(piVar5[1] + 0x20),2);
  cVar4 = (**(code **)(*IAIPathfinding::instance + 0x78))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),&local_40)
  ;
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*piVar5 + 0x20))(piVar5,local_38);
    if (cVar4 == '\0') {
      return false;
    }
    *(undefined4 *)param_2 = local_38[0];
    *(undefined4 *)(param_2 + 4) = local_30;
  }
  iVar3 = (**(code **)(**(int **)(piVar5[1] + 0x20) + 0x98))(*(int **)(piVar5[1] + 0x20),2);
  cVar4 = (**(code **)(*IAIPathfinding::instance + 0x3c))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),param_2,
                     param_3,param_4,param_5);
  return cVar4 != '\0';
}



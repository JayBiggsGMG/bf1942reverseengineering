// Function: FUN_005cef70
// Address: 005cef70


void __thiscall FUN_005cef70(int param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  undefined4 local_4;
  
  piVar1 = *(int **)(param_1 + 4);
  bVar5 = true;
  local_4._1_3_ = (undefined3)((uint)param_1 >> 8);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar4 = piVar1;
  if (*(char *)(piVar1[1] + 0x1d) == '\0') {
    piVar2 = (int *)piVar1[1];
    do {
      piVar4 = piVar2;
      bVar5 = *param_3 < (uint)piVar4[3];
      local_4 = CONCAT31(local_4._1_3_,bVar5);
      if (bVar5) {
        piVar2 = (int *)*piVar4;
      }
      else {
        piVar2 = (int *)piVar4[2];
      }
    } while (*(char *)((int)piVar2 + 0x1d) == '\0');
  }
  if (bVar5) {
    if (piVar4 == (int *)*piVar1) {
      puVar3 = (undefined4 *)FUN_005cf090(&local_4,1,piVar4,param_3);
      *param_2 = *puVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_005cf030();
  }
  if ((uint)piVar4[3] < *param_3) {
    puVar3 = (undefined4 *)FUN_005cf090(&local_4,local_4,piVar4,param_3);
    *param_2 = *puVar3;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = piVar4;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}



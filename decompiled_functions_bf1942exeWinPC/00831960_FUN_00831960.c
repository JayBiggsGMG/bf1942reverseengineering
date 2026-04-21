// Function: FUN_00831960
// Address: 00831960


void FUN_00831960(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  iVar5 = param_1;
  if (*(int *)(param_2 + 4) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  local_8 = 0;
  if (0 < local_4) {
    do {
      iVar6 = param_2;
      iVar1 = *(int *)(local_8 * 4 + *(int *)(param_2 + 4));
      *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
      iVar2 = *(int *)(iVar5 + 4);
      if ((iVar2 == 0) ||
         ((uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2) <= (uint)(*(int *)(iVar5 + 8) - iVar2 >> 2))) {
        param_1 = iVar1;
        FUN_00831640(*(undefined4 *)(iVar5 + 8),1,&param_1);
      }
      else {
        piVar3 = *(int **)(iVar5 + 8);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar1;
        }
        *(int **)(iVar5 + 8) = piVar3 + 1;
      }
      iVar2 = *(int *)(local_8 * 4 + *(int *)(iVar6 + 4));
      if (*(int *)(iVar2 + 0x10) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2;
      }
      iVar7 = 0;
      if (0 < iVar6) {
        do {
          iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + iVar7 * 4);
          if (*(int *)(iVar1 + 0x20) < 0) {
            *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar1 + 0x1c);
          }
          else {
            *(int *)(iVar4 + 0x14) = *(int *)(iVar1 + 0x20);
            *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



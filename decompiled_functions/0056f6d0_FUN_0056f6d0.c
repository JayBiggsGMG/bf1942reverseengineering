// Function: FUN_0056f6d0
// Address: 0056f6d0


void __thiscall FUN_0056f6d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_2 + 500);
  iVar2 = *(int *)(param_2 + 500) + *(int *)(param_2 + 0x1fc);
  iVar3 = 0;
  *(int *)(param_1 + 0x128) = iVar2;
  if (0 < iVar2) {
    do {
      local_4 = *(int *)(*(int *)(param_2 + 0x1e8) + iVar3 * 4);
      *(int *)(local_4 + 8) = iVar3;
      *(int *)(local_4 + 4) = param_1;
      iVar2 = *(int *)(param_1 + 0x174);
      if ((iVar2 == 0) ||
         ((uint)(*(int *)(param_1 + 0x17c) - iVar2 >> 2) <=
          (uint)(*(int *)(param_1 + 0x178) - iVar2 >> 2))) {
        FUN_0056dcd0(*(undefined4 *)(param_1 + 0x178),1,&local_4);
      }
      else {
        piVar1 = *(int **)(param_1 + 0x178);
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_4;
        }
        *(int **)(param_1 + 0x178) = piVar1 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x128));
  }
  return;
}



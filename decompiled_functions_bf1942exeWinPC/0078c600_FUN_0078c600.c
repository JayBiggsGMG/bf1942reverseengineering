// Function: FUN_0078c600
// Address: 0078c600


undefined4 * __thiscall FUN_0078c600(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00938dd0;
  uVar1 = FUN_0045baf0(param_2 << 2);
  param_1[3] = uVar1;
  iVar3 = 0;
  if (0 < (int)param_1[1]) {
    do {
      uVar1 = FUN_0045baf0(0xc);
      *(undefined4 *)(param_1[3] + iVar3 * 4) = uVar1;
      **(undefined4 **)(param_1[3] + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1[3] + iVar3 * 4) + 4) = 0;
      *(undefined4 *)(*(int *)(param_1[3] + iVar3 * 4) + 8) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  puVar2 = (undefined4 *)FUN_0045baf0(0xc);
  param_1[2] = puVar2;
  *puVar2 = 0;
  *(undefined4 *)(param_1[2] + 4) = 0;
  *(undefined4 *)(param_1[2] + 8) = 0;
  return param_1;
}



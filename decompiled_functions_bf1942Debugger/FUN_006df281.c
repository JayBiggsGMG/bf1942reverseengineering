/*
 * Program: BF1942_r.exe
 * Function: FUN_006df281
 * Entry: 006df281
 * Naming: address-based
 */


undefined4 FUN_006df281(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int local_c;
  int local_8;
  
  iVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x1c) * *(int *)(in_ECX + 0x20));
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x1c) * *(int *)(in_ECX + 0x20));
    *param_2 = iVar1;
    if (iVar1 != 0) {
      local_8 = 0;
      if (0 < *(int *)(in_ECX + 0x20)) {
        iVar1 = *(int *)(in_ECX + 0x1c);
        do {
          local_c = 0;
          iVar2 = iVar1 * local_8;
          puVar5 = (undefined1 *)(*(int *)(in_ECX + 0x2c) + iVar2 * 2);
          puVar3 = (undefined1 *)(*param_1 + iVar2);
          puVar4 = (undefined1 *)(*param_2 + iVar2);
          if (0 < iVar1) {
            do {
              *puVar3 = puVar5[1];
              puVar3 = puVar3 + 1;
              *puVar4 = *puVar5;
              iVar1 = *(int *)(in_ECX + 0x1c);
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 2;
              local_c = local_c + 1;
            } while (local_c < iVar1);
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(int *)(in_ECX + 0x20));
      }
      return 1;
    }
    thunk_FUN_00494f9e(*param_1);
  }
  return 0;
}



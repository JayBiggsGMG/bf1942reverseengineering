/*
 * Program: BF1942_r.exe
 * Function: FUN_006a529a
 * Entry: 006a529a
 * Naming: address-based
 */


void FUN_006a529a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_48 [16];
  undefined4 *local_8;
  
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(&local_8,0,0);
    if (cVar1 != '\0') {
      *local_8 = param_1;
      local_8[1] = param_2;
      local_8[2] = param_3;
      local_8[3] = param_7;
      local_8[4] = param_4;
      local_8[5] = param_5;
      local_8[6] = param_6;
      local_8[7] = param_7;
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(1);
    }
    FUN_00695cfb();
    puVar2 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar4 = local_48;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    thunk_FUN_0049d498();
    thunk_FUN_0049eae5(0,0);
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049de86();
    thunk_FUN_0049dd3a();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0xc),0);
    (**(code **)(*DAT_00c549c4 + 0x84))(3,0,1);
    FUN_00695daa();
  }
  return;
}



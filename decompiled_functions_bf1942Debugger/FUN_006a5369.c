/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5369
 * Entry: 006a5369
 * Naming: address-based
 */


void FUN_006a5369(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_48 [16];
  int local_8;
  
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(&local_8,0,0);
    if (cVar1 != '\0') {
      if (0 < param_1) {
        iVar2 = 0;
        iVar4 = param_1;
        do {
          puVar3 = (undefined4 *)(iVar2 + local_8);
          *puVar3 = *param_2;
          puVar3[1] = param_2[1];
          puVar3[2] = param_2[2];
          *(undefined4 *)(iVar2 + 0xc + local_8) = param_3;
          param_2 = param_2 + 3;
          iVar2 = iVar2 + 0x10;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(1);
    }
    FUN_00695cfb();
    puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar5 = local_48;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    thunk_FUN_0049d498();
    thunk_FUN_0049eae5(0,0);
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049de86();
    thunk_FUN_0049dd3a();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0xc),0);
    (**(code **)(*DAT_00c549c4 + 0x84))(3,0,param_1 + -1);
    FUN_00695daa();
  }
  return;
}



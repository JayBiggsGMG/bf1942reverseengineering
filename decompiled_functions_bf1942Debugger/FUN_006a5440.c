/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5440
 * Entry: 006a5440
 * Naming: address-based
 */


void FUN_006a5440(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 local_54 [16];
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(&local_10,0,0);
    if (cVar1 != '\0') {
      local_c = 0;
      iVar2 = FUN_00574c54();
      if (iVar2 != 0) {
        local_14 = 0;
        local_8 = 0;
        do {
          puVar6 = (undefined4 *)(*(int *)(param_1 + 4) + local_8);
          local_c = local_c + 1;
          local_8 = local_8 + 0xc;
          puVar4 = (undefined4 *)(local_14 + local_10);
          *puVar4 = *puVar6;
          puVar4[1] = puVar6[1];
          puVar4[2] = puVar6[2];
          *(undefined4 *)(local_14 + 0xc + local_10) = param_2;
          local_14 = local_14 + 0x10;
          uVar3 = FUN_00574c54();
        } while (local_c < uVar3);
      }
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(1);
    }
    FUN_00695cfb();
    puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar6 = local_54;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    thunk_FUN_0049d498();
    thunk_FUN_0049eae5(0,0);
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049de86();
    thunk_FUN_0049dd3a();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0xc),0);
    iVar2 = *DAT_00c549c4;
    iVar5 = FUN_00574c54();
    (**(code **)(iVar2 + 0x84))(3,0,iVar5 + -1);
    FUN_00695daa();
  }
  return;
}



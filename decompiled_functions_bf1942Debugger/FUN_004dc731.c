/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc731
 * Entry: 004dc731
 * Naming: address-based
 */


void FUN_004dc731(int param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_120 [60];
  undefined1 local_30 [20];
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  thunk_FUN_00477a7f();
  local_8 = **(int **)(in_ECX + 0x30);
  if ((int *)local_8 != *(int **)(in_ECX + 0x30)) {
    do {
      iVar1 = local_8;
      local_10 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(*(undefined4 *)(local_8 + 0xc));
      if (local_10 == (int *)0x0) {
        thunk_FUN_0042a5bc(&local_10,iVar1);
        local_8 = **(int **)(in_ECX + 0x30);
      }
      else {
        cVar2 = (**(code **)(*local_10 + 0x58))();
        if (cVar2 == '\0') {
          iVar1 = *(int *)(iVar1 + 0x10);
          puVar6 = *(undefined4 **)(iVar1 + 4);
          local_18 = (undefined4 *)0x0;
          if (puVar6 != (undefined4 *)0x0) {
            local_18 = (undefined4 *)*puVar6;
          }
          if (0 < param_1) {
            local_14 = param_1;
            do {
              if (local_18 == *(undefined4 **)(iVar1 + 4)) {
                puVar6 = local_120;
                for (iVar3 = 0x37; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
              }
              else {
                puVar6 = (undefined4 *)*local_18;
                puVar4 = local_18 + 2;
                puVar5 = local_120;
                for (iVar3 = 0x3c; local_18 = puVar6, iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar5 = *puVar4;
                  puVar4 = puVar4 + 1;
                  puVar5 = puVar5 + 1;
                }
              }
              FUN_004d45be(local_120);
              local_1c = *(undefined4 *)(local_c + 0x21c);
              FUN_004d4c4b(local_30);
              local_14 = local_14 + -1;
            } while (local_14 != 0);
            local_14 = 0;
            in_ECX = local_c;
          }
        }
        thunk_FUN_00428bbf();
      }
    } while (local_8 != *(int *)(in_ECX + 0x30));
  }
  return;
}



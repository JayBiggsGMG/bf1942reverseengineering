// Function: FUN_00601660
// Address: 00601660


void __fastcall FUN_00601660(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar3 = DAT_009a4f48;
  if (*(int *)(param_1 + 0x28) <= *(int *)(param_1 + 0x24)) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar3 = FUN_005964b0();
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      uVar3 = DAT_009a4f48;
      DAT_009a4f48 = 0;
      puVar4 = (undefined4 *)FUN_0045baf0(0x30);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = &PTR_LAB_00914470;
        puVar4[1] = 1;
        *(undefined1 *)((int)puVar4 + 0x11) = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[0xb] = 1;
        DAT_009bfdd0 = DAT_009bfdd0 + 1;
      }
      *(undefined4 **)(param_1 + 0x14) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = &PTR_LAB_00914470;
        puVar4[1] = 1;
        *(undefined1 *)((int)puVar4 + 0x11) = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[0xb] = 1;
        DAT_009bfdd0 = DAT_009bfdd0 + 1;
      }
      DAT_009a4f48 = uVar3;
      (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined1 *)(param_1 + 0x10));
      *(int *)(*(int *)(param_1 + 0x14) + 0x18) = param_1;
    }
                    /* WARNING: Could not recover jumptable at 0x006017b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    DAT_009a4f48 = 0;
    if (*(char *)(param_1 + 0x11) == '\0') {
      iVar5 = *(int *)(param_1 + 8) * *(int *)(param_1 + 0x28);
    }
    else {
      iVar5 = *(int *)(param_1 + 8) * *(int *)(param_1 + 0x28);
    }
    uVar2 = FUN_0045baf0(iVar5);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    iVar5 = 0;
    DAT_009a4f48 = uVar3;
    if (*(int *)(param_1 + 0x28) != 1 && -1 < *(int *)(param_1 + 0x28) + -1) {
      do {
        iVar1 = iVar5 + 1;
        *(int *)(*(int *)(param_1 + 8) * iVar5 + *(int *)(param_1 + 0x1c)) =
             iVar1 * *(int *)(param_1 + 8) + *(int *)(param_1 + 0x1c);
        iVar5 = iVar1;
      } while (iVar1 < *(int *)(param_1 + 0x28) + -1);
    }
    *(undefined4 *)
     ((*(int *)(param_1 + 0x28) + -1) * *(int *)(param_1 + 8) + *(int *)(param_1 + 0x1c)) = 0;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *(undefined4 *)(param_1 + 0x20) = **(undefined4 **)(param_1 + 0x20);
  return;
}



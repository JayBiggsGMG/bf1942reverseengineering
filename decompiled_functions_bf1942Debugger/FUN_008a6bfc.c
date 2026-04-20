/*
 * Program: BF1942_r.exe
 * Function: FUN_008a6bfc
 * Entry: 008a6bfc
 * Naming: address-based
 */


undefined4 FUN_008a6bfc(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  undefined4 local_14;
  undefined1 local_10 [8];
  uint local_8;
  
  for (local_8 = param_1; local_8 < *(uint *)(in_ECX + 0x3c); local_8 = local_8 + 1) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x50) + local_8 * 8);
    if ((char)piVar1[1] == '\0') {
      iVar6 = *piVar1;
      if (iVar6 != 0) {
        FUN_008e015e();
        thunk_FUN_00494f3a(iVar6);
      }
      *piVar1 = 0;
      *(undefined1 *)(piVar1 + 1) = 0;
    }
    puVar2 = *(undefined4 **)(in_ECX + 0x44);
    uVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = *puVar2;
    }
    puVar4 = (undefined4 *)FUN_008396a5(uVar3,puVar2);
    if ((undefined4 *)*puVar4 != puVar2) {
      thunk_FUN_0047b5cb(local_10,(undefined4 *)*puVar4);
    }
  }
  uVar7 = *(uint *)(in_ECX + 0x3c);
  do {
    if (param_1 <= uVar7) {
      *(uint *)(in_ECX + 0x3c) = param_1;
      return 1;
    }
    local_8 = uVar7;
    uVar5 = FUN_008a0647();
    if (uVar7 < uVar5) {
      piVar1 = (int *)(*(int *)(in_ECX + 0x50) + uVar7 * 8);
      if (*piVar1 == 0) {
        iVar6 = thunk_FUN_00494e6c(0x884);
        if (iVar6 != 0) {
          FUN_008e0f2c();
        }
        iVar6 = FUN_008a09b7();
        *(undefined1 *)(piVar1 + 1) = 0;
        *piVar1 = iVar6;
        goto LAB_008a6cec;
      }
    }
    else {
      iVar6 = thunk_FUN_00494e6c(0x884);
      if (iVar6 != 0) {
        FUN_008e0f2c();
      }
      local_14 = FUN_008a09b7();
      local_10[0] = 0;
      FUN_008a6553(&local_14);
LAB_008a6cec:
      thunk_FUN_0047e54e(*(undefined4 *)(in_ECX + 0x44),&local_8);
    }
    uVar7 = uVar7 + 1;
  } while( true );
}



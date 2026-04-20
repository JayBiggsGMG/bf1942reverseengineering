/*
 * Program: BF1942_r.exe
 * Function: FUN_0081d911
 * Entry: 0081d911
 * Naming: address-based
 */


undefined4 FUN_0081d911(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int local_8;
  
  if (DAT_00d349b0 != 0) {
    FUN_007f6636();
  }
  if (*(int *)(in_ECX + 0x38) != 0) {
    local_8 = 0;
    if (0 < *(int *)(in_ECX + 0xc)) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x38) + local_8 * 4) != 0) {
          iVar3 = 0;
          if (0 < *(int *)(in_ECX + 0x10)) {
            do {
              puVar1 = *(undefined4 **)(*(int *)(*(int *)(in_ECX + 0x38) + local_8 * 4) + iVar3 * 4)
              ;
              if (puVar1 != (undefined4 *)0x0) {
                (**(code **)*puVar1)(1);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(in_ECX + 0x10));
          }
          thunk_FUN_00494f9e(*(undefined4 *)(*(int *)(in_ECX + 0x38) + local_8 * 4));
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(in_ECX + 0xc));
    }
    thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0x38));
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    local_8 = 0;
    if (0 < *(int *)(in_ECX + 0xc)) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x40) + local_8 * 4) != 0) {
          iVar3 = 0;
          if (0 < *(int *)(in_ECX + 0x10)) {
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x40) + local_8 * 4) + iVar3 * 4);
              if (iVar2 != 0) {
                thunk_FUN_00494f3a(iVar2);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(in_ECX + 0x10));
          }
          thunk_FUN_00494f9e(*(undefined4 *)(*(int *)(in_ECX + 0x40) + local_8 * 4));
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(in_ECX + 0xc));
    }
    thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0x40));
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0xc)) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x44) + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0xc));
    }
    thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0x44));
  }
  thunk_FUN_004ad9a5();
  thunk_FUN_004837ba(0);
  *(undefined4 *)(in_ECX + 8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0x44160000;
  *(undefined4 *)(in_ECX + 0x20) = 0x44000000;
  *(undefined4 *)(in_ECX + 0x2c) = 0x20;
  *(undefined4 *)(in_ECX + 0x24) = 0x3f400000;
  *(undefined4 *)(in_ECX + 0x28) = 0x40000000;
  return 1;
}



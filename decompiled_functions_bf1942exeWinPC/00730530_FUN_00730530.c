// Function: FUN_00730530
// Address: 00730530


undefined4 __fastcall FUN_00730530(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  int iStack_14;
  
  if (DAT_00a89748 != 0) {
    iStack_14 = 0x730547;
    FUN_0071ed00();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4) != 0) {
          iVar3 = 0;
          if (0 < *(int *)(param_1 + 0x10)) {
            do {
              puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4) + iVar3 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                iStack_14 = 1;
                uStack_18 = 0x730579;
                (**(code **)*puVar1)();
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_1 + 0x10));
          }
          iStack_14 = *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar2 * 4);
          uStack_18 = 0x73058d;
          FUN_0045bb60();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xc));
    }
    iStack_14 = *(undefined4 *)(param_1 + 0x38);
    uStack_18 = 0x7305a1;
    FUN_0045bb60();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x40) + iVar2 * 4) != 0) {
          iVar3 = 0;
          if (0 < *(int *)(param_1 + 0x10)) {
            do {
              iStack_14 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + iVar2 * 4) + iVar3 * 4);
              if (iStack_14 != 0) {
                uStack_18 = 0x7305d6;
                FUN_0045bb60();
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_1 + 0x10));
          }
          iStack_14 = *(undefined4 *)(*(int *)(param_1 + 0x40) + iVar2 * 4);
          uStack_18 = 0x7305ed;
          FUN_0045bb60();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xc));
    }
    iStack_14 = *(undefined4 *)(param_1 + 0x40);
    uStack_18 = 0x730601;
    FUN_0045bb60();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + iVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          iStack_14 = 1;
          uStack_18 = 0x730622;
          (**(code **)*puVar1)();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xc));
    }
    iStack_14 = *(undefined4 *)(param_1 + 0x44);
    uStack_18 = 0x730633;
    FUN_0045bb60();
  }
  iStack_14 = *(undefined4 *)(*(int *)(param_1 + 0x88) + 4);
  uStack_18 = 0x73064d;
  FUN_0046a260();
  *(int *)(*(int *)(param_1 + 0x88) + 4) = *(int *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(int *)(*(int *)(param_1 + 0x88) + 8) = *(int *)(param_1 + 0x88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  FUN_0044c430(0);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x44160000;
  *(undefined4 *)(param_1 + 0x20) = 0x44000000;
  *(undefined4 *)(param_1 + 0x2c) = 0x20;
  *(undefined4 *)(param_1 + 0x24) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x28) = 0x40000000;
  return 0xffffff01;
}



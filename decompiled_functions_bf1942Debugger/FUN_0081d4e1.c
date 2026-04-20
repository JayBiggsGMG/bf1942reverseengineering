/*
 * Program: BF1942_r.exe
 * Function: FUN_0081d4e1
 * Entry: 0081d4e1
 * Naming: address-based
 */


void FUN_0081d4e1(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  
  *in_ECX = &PTR_FUN_00ba5e38;
  in_ECX[1] = &PTR_LAB_00ba5dd0;
  iVar3 = DAT_00d349b0;
  if (DAT_00d349b0 != 0) {
    FUN_007f65f1();
    thunk_FUN_00494f3a(iVar3);
  }
  if (in_ECX[0xe] != 0) {
    iVar3 = 0;
    if (0 < (int)in_ECX[3]) {
      do {
        if (*(int *)(in_ECX[0xe] + iVar3 * 4) != 0) {
          iVar4 = 0;
          if (0 < (int)in_ECX[4]) {
            do {
              puVar1 = *(undefined4 **)(*(int *)(in_ECX[0xe] + iVar3 * 4) + iVar4 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                (**(code **)*puVar1)(1);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < (int)in_ECX[4]);
          }
          thunk_FUN_00494f9e(*(undefined4 *)(in_ECX[0xe] + iVar3 * 4));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)in_ECX[3]);
    }
    thunk_FUN_00494f9e(in_ECX[0xe]);
    thunk_FUN_00494f9e(in_ECX[0xf]);
  }
  if (in_ECX[0x10] != 0) {
    iVar3 = 0;
    if (0 < (int)in_ECX[3]) {
      do {
        if (*(int *)(in_ECX[0x10] + iVar3 * 4) != 0) {
          iVar4 = 0;
          if (0 < (int)in_ECX[4]) {
            do {
              iVar2 = *(int *)(*(int *)(in_ECX[0x10] + iVar3 * 4) + iVar4 * 4);
              if (iVar2 != 0) {
                thunk_FUN_00494f3a(iVar2);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < (int)in_ECX[4]);
          }
          thunk_FUN_00494f9e(*(undefined4 *)(in_ECX[0x10] + iVar3 * 4));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)in_ECX[3]);
    }
    thunk_FUN_00494f9e(in_ECX[0x10]);
  }
  if (in_ECX[0x11] != 0) {
    iVar3 = 0;
    if (0 < (int)in_ECX[3]) {
      do {
        puVar1 = *(undefined4 **)(in_ECX[0x11] + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)in_ECX[3]);
    }
    thunk_FUN_00494f9e(in_ECX[0x11]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x28));
  thunk_FUN_0042d3e9();
  thunk_FUN_004b1188();
  thunk_FUN_00482052();
  thunk_FUN_004b1188();
  thunk_FUN_0042d3e9();
  FUN_007c3466();
  FUN_007f6d1c();
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_004a09d0
 * Entry: 004a09d0
 * Naming: address-based
 */


void FUN_004a09d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  float local_8;
  
  if (DAT_00c5692c != '\0') {
    iVar1 = (**(code **)(*DAT_00c549c4 + 0x30))();
    iVar1 = *(int *)(iVar1 + 4) + -0x28;
    local_8 = (float)iVar1;
    if (iVar1 < 0) {
      local_8 = local_8 + 4.2949673e+09;
    }
    local_c = local_8 + 20.0;
    if (DAT_00c56a7c != 0) {
      ppuVar3 = (undefined4 **)DAT_00c56a6c;
      if (DAT_00c56a80 < 0x10) {
        ppuVar3 = &DAT_00c56a6c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,(char *)ppuVar3);
      pbVar4 = local_28;
      uVar2 = FUN_00921ea8(pbVar4);
      thunk_FUN_004a0764(0,uVar2,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    if (DAT_00c56a98 != 0) {
      ppuVar3 = (undefined4 **)DAT_00c56a88;
      if (DAT_00c56a9c < 0x10) {
        ppuVar3 = &DAT_00c56a88;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,(char *)ppuVar3);
      pbVar4 = local_28;
      uVar2 = FUN_00921ea8(pbVar4);
      thunk_FUN_004a0764(0x2a8,uVar2,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    if (DAT_00c56ab4 != 0) {
      ppuVar3 = (undefined4 **)DAT_00c56aa4;
      if (DAT_00c56ab8 < 0x10) {
        ppuVar3 = &DAT_00c56aa4;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,(char *)ppuVar3);
      pbVar4 = local_28;
      uVar2 = FUN_00921ea8(pbVar4);
      thunk_FUN_004a0764(0x2a8,uVar2,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  return;
}



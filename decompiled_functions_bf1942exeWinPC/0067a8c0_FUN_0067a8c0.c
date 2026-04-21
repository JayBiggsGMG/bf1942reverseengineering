// Function: FUN_0067a8c0
// Address: 0067a8c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall FUN_0067a8c0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  
  if ((_DAT_00a5b0e0 & 1) == 0) {
    _DAT_00a5b0e0 = _DAT_00a5b0e0 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00a5b0c4,"");
    _atexit((_func_4879 *)&LAB_008bcee0);
  }
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0067a850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00a5b0c4,pbVar1);
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 5;
  }
  if (*(uint *)(param_1 + 0x10) < iVar2 - 1U) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) + 1;
  }
  return &DAT_00a5b0c4;
}



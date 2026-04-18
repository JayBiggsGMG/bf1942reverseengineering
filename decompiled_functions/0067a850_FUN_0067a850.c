// Function: FUN_0067a850
// Address: 0067a850


undefined * __fastcall FUN_0067a850(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 8) - iVar1 >> 5;
  }
  if (uVar2 <= *(uint *)(param_1 + 0x10)) {
    if ((DAT_00a5b0c0 & 1) == 0) {
      DAT_00a5b0c0 = DAT_00a5b0c0 | 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00a5b0a4,"");
      _atexit((_func_4879 *)&LAB_008bced0);
    }
    return &DAT_00a5b0a4;
  }
  return (undefined *)(*(uint *)(param_1 + 0x10) * 0x20 + iVar1);
}



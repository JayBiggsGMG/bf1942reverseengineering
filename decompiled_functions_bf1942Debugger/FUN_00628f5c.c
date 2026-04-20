/*
 * Program: BF1942_r.exe
 * Function: FUN_00628f5c
 * Entry: 00628f5c
 * Naming: address-based
 */


void FUN_00628f5c(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(in_ECX + 0x14);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x140));
  param_1 = param_1 + -1;
  if ((param_1 < iVar2) &&
     (local_8 = (iVar2 - *(int *)(in_ECX + 0x160) * *(int *)(in_ECX + 0x15c)) - param_1,
     iVar2 = param_1, local_8 < 0)) {
    local_8 = 0;
  }
  iVar3 = 0;
  if (*(int *)(in_ECX + 0x160) != 0) {
    iVar2 = iVar2 + -1;
  }
  if (0 < iVar2) {
    do {
      uVar1 = FUN_006237da(local_8 + iVar3);
      thunk_FUN_0042d58e(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(int *)(in_ECX + 0x160) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++");
    thunk_FUN_0042d58e(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_24,(char *)(in_ECX + 0x38));
  thunk_FUN_0042d58e(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_007502bb
 * Entry: 007502bb
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007502bb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [20];
  int local_10;
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar3 = 0;
  local_8 = 0;
  iVar1 = FUN_0074fdc7();
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar3 + 0x1c + *(int *)(in_ECX + 4)) ==
          *(int *)(*(uint *)(in_ECX + 0x10) * 0x20 + 0x1c + *(int *)(in_ECX + 4))) {
        if (local_10 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_24," ");
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(*(int *)(in_ECX + 4) + iVar3));
      }
      else if (*(uint *)(in_ECX + 0x10) < local_8) break;
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 0x20;
      uVar2 = FUN_0074fdc7();
    } while (local_8 < uVar2);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return param_1;
}



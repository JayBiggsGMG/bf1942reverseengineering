/*
 * Program: BF1942_r.exe
 * Function: FUN_0080325c
 * Entry: 0080325c
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0080325c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [32];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x40) == *(int *)(in_ECX + 0x2c)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  else {
    FUN_00802c16(*(int *)(*(int *)(in_ECX + 0x40) + 0x28) + 0x120);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (local_18 != local_14) {
      do {
        local_8 = *local_18;
        piVar1 = (int *)FUN_00801459(local_c,&local_8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(*piVar1 + 0x10));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_38,"\n");
        local_18 = local_18 + 1;
      } while (local_18 != local_14);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    FUN_008025a4();
  }
  return param_1;
}



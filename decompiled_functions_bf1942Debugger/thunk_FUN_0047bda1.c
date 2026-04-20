/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047bda1
 * Entry: 004048db
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
thunk_FUN_0047bda1(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1)

{
  int iVar1;
  char *_Str1;
  uint uVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [16];
  undefined4 uStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"BF1942");
  iVar1 = thunk_FUN_0046fbdc();
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str1 = (char *)(iVar1 + 4);
  }
  else {
    _Str1 = *(char **)(iVar1 + 4);
  }
  uStack_54 = 0x47bddc;
  iVar1 = _stricmp(_Str1,"BF1942");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_64,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    thunk_FUN_0047a9d5();
    uVar3 = 0;
    iVar1 = thunk_FUN_004284dc();
    if (iVar1 != 0) {
      do {
        thunk_FUN_00491e71();
        uVar3 = uVar3 + 1;
        uVar2 = thunk_FUN_004284dc();
      } while (uVar3 < uVar2);
    }
  }
  thunk_FUN_00491ee1();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}



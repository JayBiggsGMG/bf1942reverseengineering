/*
 * Program: BF1942_r.exe
 * Function: FUN_00440e2d
 * Entry: 00440e2d
 * Naming: address-based
 */


undefined4 FUN_00440e2d(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  undefined1 local_5;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    local_5 = **(undefined1 **)(in_ECX + 0x2c);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,local_40);
    iVar3 = DAT_00c1c248;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DAT_00c1c248 + 100),local_24);
    *(undefined1 *)(iVar3 + 0x59) = uVar1;
    *(undefined4 *)(iVar3 + 0x5c) = uVar2;
    *(undefined1 *)(iVar3 + 0x60) = local_5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return 0;
}



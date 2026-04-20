/*
 * Program: BF1942_r.exe
 * Function: FUN_006784b5
 * Entry: 006784b5
 * Naming: address-based
 */


undefined4 * FUN_006784b5(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    local_c = CONCAT31(local_c._1_3_,**(undefined1 **)(in_ECX + 0x24));
    local_8 = CONCAT31(local_8._1_3_,**(undefined1 **)(in_ECX + 0x28));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    uVar1 = FUN_0068b2a9(local_28,local_c,local_8);
    *puVar2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}



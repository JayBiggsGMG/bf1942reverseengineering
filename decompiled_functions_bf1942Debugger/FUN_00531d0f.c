/*
 * Program: BF1942_r.exe
 * Function: FUN_00531d0f
 * Entry: 00531d0f
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_00531d0f(void)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    local_1c = *puVar1;
    uStack_18 = puVar1[1];
    uStack_14 = puVar1[2];
    puVar1 = *(undefined4 **)(in_ECX + 0x24);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00531d67(&local_10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xa4),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0xa4);
  }
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
}



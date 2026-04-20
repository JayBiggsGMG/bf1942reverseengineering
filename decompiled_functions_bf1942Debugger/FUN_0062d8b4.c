/*
 * Program: BF1942_r.exe
 * Function: FUN_0062d8b4
 * Entry: 0062d8b4
 * Naming: address-based
 */


undefined4 FUN_0062d8b4(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  undefined4 uStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uStack_38 = 0x62d8d1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)FUN_0062babc();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1ec))();
    local_8 = *piVar2;
    uStack_38 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_54,local_24);
    (**(code **)(local_8 + 0x1c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return 0;
}



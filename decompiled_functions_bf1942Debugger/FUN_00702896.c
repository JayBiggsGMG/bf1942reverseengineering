/*
 * Program: BF1942_r.exe
 * Function: FUN_00702896
 * Entry: 00702896
 * Naming: address-based
 */


undefined4 FUN_00702896(int *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"handler != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendShader\\ShaderManager.cpp");
    FUN_006018db(3,local_3c,0xd4,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x28) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x28);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x28)) {
      return 0;
    }
    if ((int *)puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  (**(code **)(*param_1 + 4))();
  FUN_0070215f(&param_1,puVar1);
  return 1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7dfa
 * Entry: 006f7dfa
 * Naming: address-based
 */


undefined4 FUN_006f7dfa(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"vertexCount > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendMisc\\MemVertexBlock.cpp");
    FUN_006018db(3,local_3c,0x8f,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 8));
  }
  *(int *)(in_ECX + 0xc) = param_3;
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  iVar1 = FUN_006f7c5e();
  *(int *)(in_ECX + 0x1c) = iVar1;
  *(int *)(in_ECX + 0x18) = iVar1 * param_3;
  uVar2 = thunk_FUN_00494ed3(iVar1 * param_3);
  *(undefined4 *)(in_ECX + 8) = uVar2;
  return 1;
}



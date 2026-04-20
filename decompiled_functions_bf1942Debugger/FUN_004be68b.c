/*
 * Program: BF1942_r.exe
 * Function: FUN_004be68b
 * Entry: 004be68b
 * Naming: address-based
 */


undefined4
FUN_004be68b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [20];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68,param_1);
  pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_004bde01(local_44);
  puStack_50 = (undefined4 *)0x4be6ba;
  FUN_004bdb9e();
  pbStack_4c = local_24;
  puStack_50 = &param_2;
  uStack_54 = 0x4be6ca;
  FUN_004be199();
  pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x4be6d3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x4be6dc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  if (param_2 == *(int *)(in_ECX + 0x50)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x2c);
  }
  return uVar1;
}



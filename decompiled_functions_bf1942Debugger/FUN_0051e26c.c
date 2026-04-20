/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e26c
 * Entry: 0051e26c
 * Naming: address-based
 */


void FUN_0051e26c(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 *in_ECX;
  float10 fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMultiPlayer\\Vote.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x52,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"Issue vote "
                 );
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined4 *)(in_ECX + 8) = param_3;
  *(undefined4 *)(in_ECX + 0xc) = param_4;
  *(undefined4 *)(in_ECX + 0x34) = param_2;
  FUN_004dd0ac();
  *in_ECX = 1;
  thunk_FUN_00482052();
  in_ECX[0x30] = 0;
  *(undefined4 *)(in_ECX + 0x40) = param_5;
  fVar2 = (float10)FUN_00602944();
  *(float *)(in_ECX + 4) = (float)(fVar2 + (float10)param_1);
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_007d520f
 * Entry: 007d520f
 * Naming: address-based
 */


void FUN_007d520f(void)

{
  char *_Src;
  undefined4 uVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  char *_Format;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::operator>>(in_ECX,local_2c);
  local_10 = 0;
  puVar4 = &local_10;
  local_c = 0;
  puVar3 = &local_c;
  local_8 = 0;
  puVar2 = &local_8;
  _Format = "%f/%f/%f";
  _Src = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   (local_2c);
  sscanf(_Src,_Format,puVar2,puVar3,puVar4);
  uVar1 = FUN_00921ea8();
  *in_EDX = uVar1;
  uVar1 = FUN_00921ea8();
  in_EDX[1] = uVar1;
  uVar1 = FUN_00921ea8();
  in_EDX[2] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}



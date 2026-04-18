// Function: FUN_006ff1b0
// Address: 006ff1b0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_006ff1b0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  char *_Src;
  undefined4 uVar1;
  char *_Format;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  puVar4 = &local_20;
  puVar3 = &local_24;
  puVar2 = &local_28;
  _Format = "%f/%f/%f";
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  _Src = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   (local_1c);
  sscanf(_Src,_Format,puVar2,puVar3,puVar4);
  uVar1 = FUN_00804af0();
  *param_2 = uVar1;
  uVar1 = FUN_00804af0();
  param_2[1] = uVar1;
  uVar1 = FUN_00804af0();
  param_2[2] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}



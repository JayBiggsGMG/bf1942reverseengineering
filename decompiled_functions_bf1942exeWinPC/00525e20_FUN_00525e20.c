// Function: FUN_00525e20
// Address: 00525e20


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00525e20(basic_istream<char,struct_std::char_traits<char>_> *param_1)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  int iVar2;
  char *pcVar3;
  char local_15;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00525ea0();
  do {
    pcVar3 = &local_15;
    pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_14);
    std::operator>>(pbVar1,pcVar3);
    FUN_0043b9a0();
    FUN_00525f70(local_14,local_10,local_c,local_8,local_4);
    iVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::get(param_1);
  } while (iVar2 == 0x7c);
  return param_1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00687785
 * Entry: 00687785
 * Naming: address-based
 */


undefined4 FUN_00687785(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_84 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,3);
  if (param_2 == (int *)0x0) {
    std::operator<<(local_84,"No object template");
  }
  else {
    iVar1 = *DAT_00c285d8;
    uVar2 = (**(code **)(*param_2 + 0xc))();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(iVar1 + 0x14))(uVar2);
    std::operator<<(local_84,pbVar3);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_8c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_8c);
  return param_1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5b91
 * Entry: 004c5b91
 * Naming: address-based
 */


int FUN_004c5b91(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *in_ECX;
  undefined8 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_004bf74c(param_2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004bf5be(param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar2);
  uVar3 = FUN_004c56d7(param_3);
  FUN_004ce8dc((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  (**(code **)(*in_ECX + 0x28))(0);
  iVar1 = in_ECX[0x18];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar1;
}



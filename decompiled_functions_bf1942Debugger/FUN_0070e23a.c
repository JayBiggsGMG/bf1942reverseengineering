/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e23a
 * Entry: 0070e23a
 * Naming: address-based
 */


undefined4 FUN_0070e23a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = *DAT_00c4ff20;
  puVar4 = &param_1;
  uVar3 = std::operator+((char *)local_20,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)"dice.ref2.geom.GeometryTemplate.");
  cVar2 = (**(code **)(iVar1 + 0x20))(uVar3,puVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*in_ECX + 0x10))(param_1,param_2);
  }
  return uVar3;
}



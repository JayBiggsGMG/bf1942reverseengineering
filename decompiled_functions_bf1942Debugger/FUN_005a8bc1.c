/*
 * Program: BF1942_r.exe
 * Function: FUN_005a8bc1
 * Entry: 005a8bc1
 * Naming: address-based
 */


undefined4 FUN_005a8bc1(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  iVar1 = *DAT_00c4ff20;
  puVar4 = &local_8;
  uVar3 = std::operator+((char *)local_24,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)"dice.ref2.world.LodSelectorTemplate.");
  cVar2 = (**(code **)(iVar1 + 0x20))(uVar3,puVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*DAT_00c4b240 + 0x10))(local_8);
  }
  return uVar3;
}



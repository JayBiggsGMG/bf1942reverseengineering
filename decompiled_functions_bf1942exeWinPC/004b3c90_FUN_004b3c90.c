// Function: FUN_004b3c90
// Address: 004b3c90


uint FUN_004b3c90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint extraout_EAX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  (**(code **)*param_1)();
  puVar1 = (undefined4 *)FUN_004a7bd0();
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = (**(code **)*puVar1)(param_1);
    uVar3 = FUN_004b34e0(uVar2);
    return uVar3;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
  iVar4 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
  (**(code **)*param_1)();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                  "Trying to send unregistred GameEvent ");
  FUN_004a3290();
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
  return extraout_EAX & 0xffffff00;
}



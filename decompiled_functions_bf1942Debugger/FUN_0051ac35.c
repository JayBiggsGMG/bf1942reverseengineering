/*
 * Program: BF1942_r.exe
 * Function: FUN_0051ac35
 * Entry: 0051ac35
 * Naming: address-based
 */


uint FUN_0051ac35(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint extraout_EAX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  (**(code **)*param_1)();
  puVar1 = (undefined4 *)FUN_0050c1e3();
  if (puVar1 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEventManager.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x17a,local_20);
    (**(code **)*param_1)();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Trying to send unregistred GameEvent ");
    FUN_00502291();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar3 = extraout_EAX & 0xffffff00;
  }
  else {
    uVar2 = (**(code **)*puVar1)(param_1);
    uVar3 = FUN_0051a0bf(uVar2);
  }
  return uVar3;
}



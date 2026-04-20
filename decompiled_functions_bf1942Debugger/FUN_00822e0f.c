/*
 * Program: BF1942_r.exe
 * Function: FUN_00822e0f
 * Entry: 00822e0f
 * Naming: address-based
 */


void FUN_00822e0f(int param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0x1a < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"type < AIStrategicObject::Unknown");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\Strategy.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x10b,local_20);
    pcVar5 = " is unknown.";
    iVar4 = param_1;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Type ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    std::operator<<(pbVar2,pcVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar4 = 3;
  puVar3 = (undefined4 *)(in_ECX + 0x48 + param_1 * 4);
  do {
    *puVar3 = param_2;
    puVar3 = puVar3 + 0x1b;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0083dfe6
 * Entry: 0083dfe6
 * Naming: address-based
 */


bool FUN_0083dfe6(undefined4 *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  bVar4 = *(char *)(in_ECX + 0x50) != '\0';
  if (bVar4) {
    *(undefined4 *)(in_ECX + 0x44) = *param_1;
    *(undefined1 *)(in_ECX + 0xa0) = *(undefined1 *)(param_1 + 1);
    FUN_0083ceed();
    FUN_00834093();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBot\\BotMain.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x47e,local_20);
    uVar3 = (uint)*(byte *)(in_ECX + 0xa0);
    pcVar7 = ".";
    pcVar6 = " recieved new order for behaviour ";
    uVar5 = *(uint *)(in_ECX + 0x18);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Bot ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar5);
    pbVar2 = std::operator<<(pbVar2,pcVar6);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
    std::operator<<(pbVar2,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return bVar4;
}



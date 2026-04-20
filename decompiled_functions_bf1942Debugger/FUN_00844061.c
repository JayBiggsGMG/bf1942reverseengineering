/*
 * Program: BF1942_r.exe
 * Function: FUN_00844061
 * Entry: 00844061
 * Naming: address-based
 */


uint FUN_00844061(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint extraout_EAX;
  uint uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    uVar4 = 0;
    uVar3 = *(undefined4 *)(in_ECX + 0x194);
  }
  else if (param_2 == 1) {
    uVar4 = 1;
    uVar3 = *(undefined4 *)(in_ECX + 0x198);
  }
  else {
    if ((param_2 < 2) || (3 < param_2)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBot\\BotMain.cpp");
      iVar1 = FUN_006018db(3,local_3c,0x11b9,local_20);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Invalid pathfindingcache is used: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return extraout_EAX & 0xffffff00;
    }
    uVar4 = 2;
    uVar3 = *(undefined4 *)(in_ECX + 0x19c);
  }
  uVar2 = FUN_00843353(uVar3,param_1,uVar4,param_3);
  return uVar2;
}



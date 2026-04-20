/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd80d
 * Entry: 008bd80d
 * Naming: address-based
 */


bool FUN_008bd80d(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPConObjectLineOfFire.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x43;
  iVar1 = (**(code **)(*param_1 + 0xd8))();
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"pRawBot->getBotType() == Bot::BotMain");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIBotActionPlan\\BAPConObjectLineOfFire.cpp");
    iVar1 = FUN_006018db(3,local_24,0x48,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Bot has not BotMain.h implementation");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  iVar1 = FUN_007f13a4(uVar2);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(local_8 + 8);
    iVar1 = FUN_007f13a4(uVar2);
    if ((iVar1 != 0) && (iVar1 = (**(code **)(*param_1 + 0x88))(uVar2), iVar1 != 0)) {
      return *(char *)(iVar1 + 0x14) == '\0';
    }
  }
  return false;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008b83f2
 * Entry: 008b83f2
 * Naming: address-based
 */


undefined4 FUN_008b83f2(int *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPAUpdateVehicle.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x37;
  iVar1 = (**(code **)(*param_1 + 0xd8))();
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"pRawBot->getBotType() == Bot::BotMain");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPAUpdateVehicle.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x3a,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Bot has not BotMain.h implementation");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_00834354();
  *param_2 = 1;
  *param_3 = 1;
  return 1;
}



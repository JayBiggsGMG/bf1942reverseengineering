/*
 * Program: BF1942_r.exe
 * Function: FUN_00882a4d
 * Entry: 00882a4d
 * Naming: address-based
 */


undefined4 FUN_00882a4d(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\EntrySense.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x3d;
  cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x1c))(param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x18))(param_2);
    if (cVar1 == '\0') {
      *param_3 = 1;
      *param_4 = 0;
      return 1;
    }
    iVar2 = (**(code **)(*param_2 + 0xd8))();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"pBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIPlanInterpreter\\EntrySense.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x4e,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    FUN_008343c3(0);
  }
  *param_3 = 1;
  *param_4 = 1;
  return 1;
}



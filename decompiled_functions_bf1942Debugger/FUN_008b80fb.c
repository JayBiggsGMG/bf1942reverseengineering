/*
 * Program: BF1942_r.exe
 * Function: FUN_008b80fb
 * Entry: 008b80fb
 * Naming: address-based
 */


undefined4 FUN_008b80fb(int *param_1,undefined1 *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIBotActionPlan\\BAPFlowCWhile.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x51;
  iVar2 = (**(code **)(*param_1 + 0xd8))();
  if (iVar2 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"pRawBot->getBotType() == Bot::BotMain");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPFlowCWhile.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x53,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Bot has not BotMain.h implementation");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(char *)(in_ECX + 0x24) == '\0') {
    if ((*(char *)(in_ECX + 0x25) != '\0') &&
       (cVar1 = (**(code **)**(undefined4 **)(in_ECX + 0x18))(param_1), cVar1 == '\0')) {
      *param_2 = 1;
      *param_3 = 1;
      return 1;
    }
    piVar3 = (int *)FUN_008342f2();
    (**(code **)(*piVar3 + 4))(*(undefined4 *)(in_ECX + 0x20),param_1,param_2,param_3);
    if (*(char *)(in_ECX + 0x26) == '\0') {
      *(undefined1 *)(in_ECX + 0x25) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x25) = *param_3;
    }
    *param_3 = 0;
  }
  else {
    *param_2 = 1;
    *param_3 = 1;
    *(undefined1 *)(in_ECX + 0x24) = 0;
  }
  return 1;
}



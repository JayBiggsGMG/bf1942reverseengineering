/*
 * Program: BF1942_r.exe
 * Function: FUN_008b346e
 * Entry: 008b346e
 * Naming: address-based
 */


undefined4 FUN_008b346e(int *param_1,undefined1 *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x24) == *(int *)(in_ECX + 0x1c)) {
    *param_2 = 1;
    *param_3 = '\x01';
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xd8))();
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBotActionPlan\\BAPCombinerSerial.cpp");
      iVar1 = FUN_006018db(3,local_3c,0x58,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    piVar2 = (int *)FUN_008342f2();
    (**(code **)(*piVar2 + 4))(*(undefined4 *)(*(int *)(in_ECX + 0x24) + 8),param_1,param_2,param_3)
    ;
    if (*(char *)(in_ECX + 0x28) == '\0') {
      iVar1 = **(int **)(in_ECX + 0x24);
      *(int *)(in_ECX + 0x24) = iVar1;
      if ((*param_3 == '\0') && (iVar1 != *(int *)(in_ECX + 0x1c))) {
        return 1;
      }
    }
    else {
      if (*param_3 == '\0') {
        return 1;
      }
      iVar1 = **(int **)(in_ECX + 0x24);
      *(int *)(in_ECX + 0x24) = iVar1;
      if (iVar1 != *(int *)(in_ECX + 0x1c)) {
        *param_3 = '\0';
        return 1;
      }
    }
    *param_3 = '\x01';
  }
  if (*(undefined4 **)(in_ECX + 0x1c) == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = **(undefined4 **)(in_ECX + 0x1c);
  }
  *(undefined4 *)(in_ECX + 0x24) = uVar3;
  return 1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7bbc
 * Entry: 008b7bbc
 * Naming: address-based
 */


undefined4 FUN_008b7bbc(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  iVar1 = (**(code **)(*param_1 + 0xd8))();
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"pRawBot->getBotType() == Bot::BotMain");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"AIBotActionPlan\\BAPCombinerParallel.cpp");
    iVar1 = FUN_006018db(3,local_50,0x72,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Bot has not BotMain.h implementation");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  *param_3 = *(char *)(in_ECX + 0x28);
  local_10 = 0;
  local_c = 0;
  *param_2 = '\x01';
  local_18 = (int *)FUN_008342f2();
  if (*(int **)(in_ECX + 0x34) == (int *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = **(int **)(in_ECX + 0x34);
  }
  if (*(int **)(in_ECX + 0x1c) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = **(int **)(in_ECX + 0x1c);
  }
  *(int *)(in_ECX + 0x24) = iVar1;
  do {
    if (iVar1 == *(int *)(in_ECX + 0x1c)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    uVar5 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 8) + 8))();
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    cVar4 = '\0';
    if ((((uint)uVar5 & local_10) == 0) && ((uVar3 & local_c) == 0)) {
      local_c = local_c | uVar3;
      local_10 = local_10 | (uint)uVar5;
      (**(code **)(*local_18 + 4))
                (*(undefined4 *)(*(int *)(in_ECX + 0x24) + 8),param_1,&local_6,&local_5);
      if ((*param_2 == '\0') || (local_6 == '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      *param_2 = cVar2;
      if (*(char *)(in_ECX + 0x28) == '\0') {
        if (*param_3 == '\0') goto LAB_008b7ce7;
LAB_008b7cec:
        cVar4 = '\x01';
      }
      else if (*param_3 != '\0') {
LAB_008b7ce7:
        if (local_5 != '\0') goto LAB_008b7cec;
      }
      *param_3 = cVar4;
      *(char *)(local_14 + 8) = local_5;
    }
    iVar1 = **(int **)(in_ECX + 0x24);
    *(int *)(in_ECX + 0x24) = iVar1;
  } while( true );
}



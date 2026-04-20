/*
 * Program: BF1942_r.exe
 * Function: FUN_008c0412
 * Entry: 008c0412
 * Naming: address-based
 */


char FUN_008c0412(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_14 = in_ECX;
  iVar3 = (**(code **)(*param_1 + 0xd8))();
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"rawBot->getBotType() == Bot::BotMain");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_68,"AIBotActionPlan\\BAPConLineOfFire.cpp");
    FUN_006018db(3,local_68,0x23,local_4c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  uVar4 = (**(code **)(*piVar1 + 0xcc))();
  piVar5 = (int *)FUN_007f13a4(uVar4);
  if (piVar5 == (int *)0x0) {
    cVar2 = '\0';
  }
  else {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    if (*(char *)(in_ECX + 0x14) == '\0') {
      uVar4 = *(undefined4 *)(in_ECX + 0x18);
      puVar7 = &local_20;
      (**(code **)(*(int *)piVar5[8] + 0xa0))(puVar7,uVar4);
      (**(code **)(*piVar5 + 0x24))(&local_20,&local_10);
      thunk_FUN_0046e39e(puVar7,uVar4);
    }
    else {
      (**(code **)(*piVar1 + 0xb0))();
      iVar3 = FUN_0083356b();
      local_c = *(undefined4 *)(iVar3 + 0x34);
      local_10 = *(undefined4 *)(iVar3 + 0x30);
      local_8 = *(undefined4 *)(iVar3 + 0x38);
    }
    FUN_00838cac(0);
    param_1 = (int *)piVar5[8];
    FUN_00840795(&param_1);
    local_20 = local_10;
    uStack_1c = local_c;
    uStack_18 = local_8;
    iVar3 = *DAT_00d35248;
    iVar6 = (**(code **)(*piVar1 + 8))(0x3f400000,1);
    cVar2 = (**(code **)(iVar3 + 0x50))(&local_20,local_14 + 8,local_30,iVar6 != 0);
    cVar2 = '\x01' - (cVar2 != '\0');
    FUN_0083d4d3();
  }
  return cVar2;
}



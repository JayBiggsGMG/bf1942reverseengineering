/*
 * Program: BF1942_r.exe
 * Function: FUN_00852750
 * Entry: 00852750
 * Naming: address-based
 */


undefined4 FUN_00852750(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar2 + *(int *)(in_ECX + 4)) == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x13c))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar2 = (**(code **)(*param_1 + 0x5c))();
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(in_ECX);
      (**(code **)(*param_1 + 0x60))(0);
    }
    uVar4 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xd8))();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBotBehaviourPattern\\BBPIdleInfantery.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x3b,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    iVar2 = (**(code **)(*param_1 + 0x13c))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    (**(code **)(*param_1 + 0xcc))();
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 == '\0') ||
       (iVar2 = (**(code **)(*param_1 + 0x5c))(), *(int *)(iVar2 + 0x10) != *(int *)(in_ECX + 8))) {
      iVar2 = (**(code **)(*param_1 + 0x5c))();
      if (iVar2 != 0) {
        iVar2 = in_ECX;
        (**(code **)(*param_1 + 0x5c))();
        FUN_00833bac(iVar2);
        (**(code **)(*param_1 + 0x60))(0);
      }
      iVar2 = FUN_007fec36(0x28);
      if (iVar2 != 0) {
        iVar2 = FUN_007fec36(0x20);
        if (iVar2 != 0) {
          FUN_008b784c(1,1,1,*(undefined4 *)(in_ECX + 8));
        }
        puVar5 = (undefined4 *)FUN_007fec36(8);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = 0;
          *puVar5 = &PTR_LAB_00ba8800;
        }
        uVar4 = *(undefined4 *)(in_ECX + 8);
        uVar6 = FUN_0084f427(uVar4);
        uVar7 = FUN_00835d4e(uVar6);
        FUN_008b8041(uVar7,uVar6,uVar4);
      }
      uVar4 = FUN_0084f513();
      FUN_00833b2e(in_ECX);
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0x5c))();
    }
  }
  return uVar4;
}



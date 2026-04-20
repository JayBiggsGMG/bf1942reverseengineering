/*
 * Program: BF1942_r.exe
 * Function: FUN_0085326c
 * Entry: 0085326c
 * Naming: address-based
 */


int * FUN_0085326c(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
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
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xd8))();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBotBehaviourPattern\\BBPBailOut.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x51,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0x5c))();
      iVar2 = *(int *)(in_ECX + 8);
      iVar4 = (**(code **)(*piVar3 + 0xc))();
      if (iVar4 == iVar2) {
        piVar3 = (int *)(**(code **)(*param_1 + 0x5c))();
        return piVar3;
      }
      iVar2 = in_ECX;
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(iVar2);
      (**(code **)(*param_1 + 0x60))(0);
    }
    iVar2 = (**(code **)(*param_1 + 0x13c))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    FUN_00837932(1,1,1);
    iVar2 = FUN_007fec36(0x28);
    if (iVar2 != 0) {
      puVar5 = (undefined4 *)FUN_007fec36(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_LAB_00ba880c;
      }
      puVar5 = (undefined4 *)FUN_007fec36(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_LAB_00ba8800;
      }
      uVar8 = *(undefined4 *)(in_ECX + 8);
      uVar10 = 0;
      uVar9 = 0x400;
      uVar6 = FUN_00835dc4(0x400,0,uVar8);
      uVar7 = FUN_00835d4e(uVar6);
      FUN_008ad1e4(10,uVar7,uVar6,uVar9,uVar10,uVar8);
    }
    uVar8 = FUN_00835e3a();
    iVar2 = FUN_007fec36(0x18);
    if (iVar2 != 0) {
      FUN_008b83bb(*(undefined4 *)(in_ECX + 8));
    }
    uVar6 = FUN_008531d4();
    iVar2 = FUN_007fec36(0x30);
    if (iVar2 != 0) {
      FUN_008b3631(*(undefined4 *)(in_ECX + 8));
    }
    piVar3 = (int *)FUN_0084b8c4();
    (**(code **)(*piVar3 + 0x18))(uVar8);
    (**(code **)(*piVar3 + 0x18))(uVar6);
    FUN_00833b2e(in_ECX);
  }
  return piVar3;
}



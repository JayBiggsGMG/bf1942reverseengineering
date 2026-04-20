/*
 * Program: BF1942_r.exe
 * Function: FUN_008746ac
 * Entry: 008746ac
 * Naming: address-based
 */


undefined4 FUN_008746ac(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  uint uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  float local_c;
  uint local_8;
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar2 + *(int *)(in_ECX + 4)) == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x13c))();
    if (iVar2 != 0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar5 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar2 = (**(code **)(*param_1 + 0x5c))();
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(in_ECX);
      (**(code **)(*param_1 + 0x60))(0);
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xd8))();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIBotBehaviourPattern\\BBPRoam3d.cpp");
      iVar2 = FUN_006018db(3,local_2c,0x65,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    uVar3 = (**(code **)(*param_1 + 0xcc))();
    iVar2 = FUN_007f13a4(uVar3);
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 != '\0') &&
       (iVar4 = (**(code **)(*param_1 + 0x5c))(), *(int *)(iVar4 + 0x10) == *(int *)(in_ECX + 8))) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x5c))();
      iVar4 = (**(code **)(*piVar5 + 0xc))();
      if (iVar4 == 0xe) {
        piVar5 = (int *)(**(code **)(*param_1 + 0x5c))();
        iVar4 = (**(code **)(*piVar5 + 0x18))();
        if (iVar4 == 4) {
          iVar4 = (**(code **)(*param_1 + 0x5c))();
          iVar4 = *(int *)(iVar4 + 0x20);
          iVar6 = (**(code **)(*param_1 + 0xdc))();
          if (iVar4 == *(int *)(*(int *)(in_ECX + 0x10) + iVar6 * 4)) {
            uVar3 = (**(code **)(*param_1 + 0x5c))();
            return uVar3;
          }
        }
      }
    }
    iVar4 = (**(code **)(*param_1 + 0x13c))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar5 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar4 = (**(code **)(*param_1 + 0xdc))();
    local_c = (float)FUN_007f13a4(*(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar4 * 4));
    if (local_c != 0.0) {
      if ((undefined4 *)(iVar2 + 0x24) == (undefined4 *)0x0) {
        local_10 = 0;
        piVar5 = (int *)0x0;
      }
      else {
        local_10 = *(undefined4 *)(iVar2 + 0x2c);
        piVar5 = *(int **)(iVar2 + 0x24);
      }
      uVar12 = *(uint *)((int)local_c + 0x10);
      fVar7 = (float10)(**(code **)(*piVar5 + 0x24))();
      local_8 = (uint)((byte)(uVar12 >> 2) & 1);
      if (fVar7 + (float10)local_8 == (float10)0.0) {
        fVar7 = (float10)0;
      }
      else {
        if ((undefined4 *)((int)local_c + 0x24) == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = *(int **)((int)local_c + 0x24);
        }
        fVar7 = (float10)(**(code **)(*piVar5 + 0x24))();
      }
      local_c = (float)(fVar7 + fVar7);
      iVar2 = FUN_007fec36(0xc);
      if (iVar2 == 0) {
        local_8 = 0;
      }
      else {
        iVar2 = (**(code **)(*param_1 + 0xdc))();
        local_8 = FUN_008c013e(*(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 4));
      }
      iVar2 = FUN_007fec36(0x80);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(in_ECX + 8);
        iVar2 = FUN_0084b494(uVar3);
        iVar6 = iVar2 >> 0x1f;
        uVar11 = 0x42480000;
        uVar12 = local_8;
        fVar7 = (float10)FUN_00833d09(0x42480000,local_8,iVar2,iVar6);
        fVar10 = (float)(fVar7 * (float10)0.5);
        fVar7 = (float10)FUN_00833d09(fVar10);
        fVar9 = (float)fVar7;
        fVar8 = local_c;
        iVar4 = (**(code **)(*param_1 + 0xdc))(local_c,fVar9);
        uVar3 = FUN_008b756a(*(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar4 * 4),fVar8,fVar9,fVar10
                             ,uVar11,uVar12,iVar2,iVar6,uVar3);
      }
      iVar2 = FUN_007fec36(0x28);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(in_ECX + 8);
        iVar2 = (**(code **)(*param_1 + 0xdc))(uVar3,uVar11);
        uVar3 = FUN_008c01c3(*(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 4),uVar3,uVar11);
      }
      FUN_00833b2e(in_ECX);
      return uVar3;
    }
  }
  return 0;
}



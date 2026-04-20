/*
 * Program: BF1942_r.exe
 * Function: FUN_00852a9c
 * Entry: 00852a9c
 * Naming: address-based
 */


undefined4 FUN_00852a9c(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  float local_10;
  int *local_c;
  int local_8;
  
  piVar11 = param_1;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar2 + *(int *)(in_ECX + 4)) == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x13c))();
    if (iVar2 != 0) {
      piVar11 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar11 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar2 = (**(code **)(*param_1 + 0x5c))();
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(in_ECX);
      (**(code **)(*param_1 + 0x60))(0);
    }
    uVar3 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xd8))();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"AIBotBehaviourPattern\\BBPIdle3d.cpp");
      iVar2 = FUN_006018db(3,local_4c,0x60,local_30);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    }
    uVar3 = (**(code **)(*param_1 + 0xcc))();
    piVar4 = (int *)FUN_007f13a4(uVar3);
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 != '\0') &&
       (iVar2 = (**(code **)(*param_1 + 0x5c))(), *(int *)(iVar2 + 0x10) == *(int *)(in_ECX + 8))) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x5c))();
      iVar2 = (**(code **)(*piVar5 + 0x18))();
      if (iVar2 == 3) {
        uVar3 = (**(code **)(*param_1 + 0x5c))();
        return uVar3;
      }
    }
    iVar2 = (**(code **)(*param_1 + 0x5c))();
    if (iVar2 != 0) {
      iVar2 = in_ECX;
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(iVar2);
      (**(code **)(*param_1 + 0x60))(0);
    }
    iVar2 = (**(code **)(*param_1 + 0x13c))();
    if (iVar2 != 0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar5 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    if (piVar4 == (int *)0xffffffdc) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)piVar4[0xb];
    }
    local_14 = FUN_0084b494();
    fVar13 = (float10)FUN_00833d09();
    local_10 = (float)fVar13;
    iVar2 = FUN_007fec36(0x20);
    if (iVar2 != 0) {
      FUN_008b784c(0,1,1,*(undefined4 *)(in_ECX + 8));
    }
    local_8 = FUN_0084f427();
    iVar2 = FUN_007fec36(0x30);
    if (iVar2 != 0) {
      FUN_008b3631(*(undefined4 *)(in_ECX + 8));
    }
    local_c = (int *)FUN_0084b8c4();
    (**(code **)(*local_c + 0x18))(local_8);
    fVar13 = (float10)(**(code **)(*param_1 + 0x18))();
    if (((float10)0.1 < fVar13) || (cVar1 = (**(code **)(*piVar11 + 0x17c))(), cVar1 != '\0')) {
      local_8 = FUN_007fec36(0x78);
      if (local_8 != 0) {
        puVar6 = (undefined4 *)FUN_007fec36(8);
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = 0;
          *puVar6 = &PTR_LAB_00ba880c;
        }
        uVar10 = *(undefined4 *)(in_ECX + 8);
        iVar2 = (**(code **)(*piVar11 + 0xdc))(uVar10);
        uVar3 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4);
        iVar12 = local_14 >> 0x1f;
        iVar2 = local_14;
        uVar7 = FUN_00835dc4(local_14,iVar12,uVar3);
        fVar14 = local_10;
        fVar15 = local_10;
        uVar8 = (**(code **)(*piVar4 + 0x18))(local_10,local_10,uVar7);
        uVar9 = (**(code **)(*piVar4 + 0x18))(uVar8);
        FUN_008b6107(piVar11,uVar9,uVar8,fVar14,fVar15,uVar7,iVar2,iVar12,uVar3,uVar10);
      }
      uVar3 = FUN_0084cc09();
      (**(code **)(*local_c + 0x18))(uVar3);
    }
    iVar2 = FUN_007fec36(0x30);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(in_ECX + 8);
      piVar11 = local_c;
      uVar10 = (**(code **)(*piVar4 + 0x18))(local_c,uVar3);
      FUN_008b8348(uVar10,piVar11,uVar3);
    }
    uVar3 = FUN_008529a4();
    FUN_00833b2e(in_ECX);
  }
  return uVar3;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0085d0aa
 * Entry: 0085d0aa
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0085d0aa(int *param_1)

{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  undefined4 local_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  piVar2 = param_1;
  iVar4 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar4 + *(int *)(in_ECX + 4)) == '\0') {
    iVar4 = (**(code **)(*piVar2 + 0x13c))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*piVar2 + 0x13c))();
      (**(code **)(*piVar5 + 8))();
    }
    (**(code **)(*piVar2 + 0x140))();
    FUN_008ad52e();
    iVar4 = (**(code **)(*piVar2 + 0x5c))();
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x5c))();
      FUN_00833bac(in_ECX);
      (**(code **)(*piVar2 + 0x60))(0);
    }
    uVar7 = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar2 + 0xd8))();
    if (iVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"AIBotBehaviourPattern\\BBPScout.cpp");
      iVar4 = FUN_006018db(3,local_34,99,local_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    FUN_00837932(1,0,1);
    cVar3 = (**(code **)(*piVar2 + 0x50))();
    if ((cVar3 != '\0') &&
       (iVar4 = (**(code **)(*piVar2 + 0x5c))(), *(int *)(iVar4 + 0x10) == *(int *)(in_ECX + 8))) {
      piVar5 = (int *)(**(code **)(*piVar2 + 0x5c))();
      iVar4 = (**(code **)(*piVar5 + 0xc))();
      if (iVar4 == 0xe) {
        piVar5 = (int *)(**(code **)(*piVar2 + 0x5c))();
        iVar4 = (**(code **)(*piVar5 + 0x18))();
        if (iVar4 == 5) {
          iVar4 = (**(code **)(*piVar2 + 0x5c))();
          iVar6 = (**(code **)(*piVar2 + 0xdc))();
          pfVar1 = (float *)(*(int *)(in_ECX + 0xc) + iVar6 * 0xc);
          if (0.95 < *pfVar1 * *(float *)(iVar4 + 0x20) +
                     pfVar1[1] * *(float *)(iVar4 + 0x24) + pfVar1[2] * *(float *)(iVar4 + 0x28)) {
            uVar7 = (**(code **)(*piVar2 + 0x5c))();
            return uVar7;
          }
        }
      }
    }
    iVar4 = (**(code **)(*piVar2 + 0x13c))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*piVar2 + 0x13c))();
      (**(code **)(*piVar5 + 8))();
    }
    iVar4 = (**(code **)(*piVar2 + 0x5c))();
    if (iVar4 != 0) {
      iVar4 = in_ECX;
      (**(code **)(*piVar2 + 0x5c))();
      FUN_00833bac(iVar4);
      (**(code **)(*piVar2 + 0x60))(0);
    }
    (**(code **)(*piVar2 + 0x140))();
    FUN_008ad52e();
    uVar7 = (**(code **)(*piVar2 + 0xcc))();
    local_8 = FUN_007f13a4(uVar7);
    if (local_8 == -0x24) {
      local_14 = 0;
      iVar4 = 0;
    }
    else {
      local_14 = *(undefined4 *)(local_8 + 0x38);
      iVar4 = *(int *)(local_8 + 0x2c);
    }
    if ((iVar4 == 0) || (cVar3 = FUN_0085a7ff(), cVar3 == '\0')) {
      param_1 = (int *)((uint)param_1 & 0xffffff);
    }
    else {
      param_1 = (int *)CONCAT13(1,param_1._0_3_);
    }
    FUN_0085cc59();
    FUN_0084b494();
    iVar4 = FUN_007fec36(0x40);
    if (iVar4 != 0) {
      FUN_008b7e18(*(undefined4 *)(in_ECX + 8));
    }
    piVar5 = (int *)FUN_0084f3b1();
    local_18 = piVar5;
    iVar4 = FUN_007fec36(0x20);
    if (iVar4 != 0) {
      FUN_008b784c(1,0,0,*(undefined4 *)(in_ECX + 8));
    }
    iVar4 = *piVar5;
    uVar7 = FUN_0084f427();
    (**(code **)(iVar4 + 0x18))(uVar7);
    iVar4 = FUN_007fec36(0x40);
    if (iVar4 != 0) {
      FUN_008b7e18(*(undefined4 *)(in_ECX + 8));
    }
    piVar5 = (int *)FUN_0084f3b1();
    local_10 = piVar5;
    local_c = (undefined4 *)FUN_007fec36(0x18);
    if (local_c != (undefined4 *)0x0) {
      FUN_0085c42d();
      *local_c = &PTR_LAB_00bab008;
    }
    iVar4 = *piVar5;
    uVar7 = FUN_0085c4ca();
    (**(code **)(iVar4 + 0x18))(uVar7);
    local_c = (undefined4 *)FUN_007fec36(0x48);
    uVar7 = 0;
    if (local_c != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)FUN_007fec36(8);
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = 0;
        *puVar8 = &PTR_LAB_00ba880c;
      }
      uVar7 = *(undefined4 *)(in_ECX + 8);
      iVar4 = FUN_0084f2aa(uVar7);
      iVar10 = iVar4 >> 0x1f;
      uVar9 = FUN_00835dc4(iVar4,iVar10);
      uVar12 = 0;
      iVar6 = (**(code **)(*piVar2 + 0xdc))(0,uVar9);
      uVar7 = FUN_008bb143(*(int *)(in_ECX + 0xc) + iVar6 * 0xc,uVar12,uVar9,iVar4,iVar10,uVar7);
    }
    (**(code **)(*local_10 + 0x18))(uVar7);
    local_8 = FUN_007fec36(0x20);
    if (local_8 != 0) {
      local_c = (undefined4 *)FUN_007fec36(8);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c[1] = 0;
        *local_c = &PTR_LAB_00ba880c;
      }
      iVar4 = FUN_007fec36(0x14);
      if (iVar4 != 0) {
        FUN_008bb2e5(uVar7,_DAT_00d35b88 * 10.0,1);
      }
      uVar7 = *(undefined4 *)(in_ECX + 8);
      uVar9 = FUN_00835dc4(uVar7);
      uVar12 = FUN_0085c540(uVar9);
      FUN_008bb1da(uVar12,uVar9,uVar7);
    }
    iVar4 = *local_10;
    uVar7 = FUN_0085c5b6();
    (**(code **)(iVar4 + 0x18))(uVar7);
    piVar5 = local_18;
    if (param_1._3_1_ == '\0') {
      (**(code **)(*local_18 + 0x18))(local_10);
    }
    else {
      uVar7 = 0;
      iVar4 = (int)&param_1 + 3;
      param_1 = (int *)CONCAT13(1,param_1._0_3_);
      (**(code **)(*piVar2 + 0x140))(iVar4,0);
      local_8 = FUN_0085d009(iVar4,uVar7);
      uVar7 = 0;
      iVar4 = (**(code **)(*piVar2 + 0xdc))(0);
      iVar4 = *(int *)(in_ECX + 0xc) + iVar4 * 0xc;
      (**(code **)(*piVar2 + 0x140))(iVar4);
      param_1 = (int *)FUN_0085d05e(iVar4,uVar7);
      iVar4 = FUN_007fec36(0x98);
      if (iVar4 != 0) {
        FUN_008bb6b1(0xffffffff,local_8,param_1);
      }
      local_8 = FUN_0085cc90();
      param_1 = (int *)FUN_007fec36(0x48);
      if (param_1 != (int *)0x0) {
        puVar8 = (undefined4 *)FUN_007fec36(8);
        if (puVar8 != (undefined4 *)0x0) {
          puVar8[1] = 0;
          *puVar8 = &PTR_LAB_00ba880c;
        }
        uVar7 = *(undefined4 *)(in_ECX + 8);
        iVar4 = FUN_0084b494(uVar7);
        iVar10 = iVar4 >> 0x1f;
        uVar9 = FUN_00835dc4(iVar4,iVar10);
        fVar11 = _DAT_00d35b88 * 5.0;
        iVar6 = (**(code **)(*piVar2 + 0xdc))(fVar11,uVar9);
        FUN_008bb5d8(*(int *)(in_ECX + 0xc) + iVar6 * 0xc,fVar11,uVar9,iVar4,iVar10,uVar7);
      }
      uVar7 = FUN_0085cd06();
      iVar4 = FUN_007fec36(0x30);
      if (iVar4 != 0) {
        FUN_008ba51f(local_8,local_10,uVar7,*(undefined4 *)(in_ECX + 8),1);
      }
      uVar7 = FUN_00859405();
      piVar5 = local_18;
      (**(code **)(*local_18 + 0x18))(uVar7);
    }
    param_1 = (int *)FUN_007fec36(0x30);
    if (param_1 != (int *)0x0) {
      uVar7 = *(undefined4 *)(in_ECX + 8);
      iVar4 = (**(code **)(*piVar2 + 0xdc))(piVar5,uVar7);
      FUN_008bb53f(*(int *)(in_ECX + 0xc) + iVar4 * 0xc,piVar5,uVar7);
    }
    uVar7 = FUN_0085c62c();
    FUN_00833b2e(in_ECX);
  }
  return uVar7;
}



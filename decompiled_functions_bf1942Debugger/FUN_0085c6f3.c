/*
 * Program: BF1942_r.exe
 * Function: FUN_0085c6f3
 * Entry: 0085c6f3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0085c6f3(int *param_1)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  int *local_14;
  float local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  iVar3 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar3 + *(int *)(in_ECX + 4)) == '\0') {
    iVar3 = (**(code **)(*param_1 + 0x13c))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar4 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar3 = (**(code **)(*param_1 + 0x5c))();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(in_ECX);
      (**(code **)(*param_1 + 0x60))(0);
    }
    uVar6 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xd8))();
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"AIBotBehaviourPattern\\BBPScoutInfantery.cpp");
      iVar3 = FUN_006018db(3,local_34,0x44,local_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    cVar2 = (**(code **)(*param_1 + 0x50))();
    if ((cVar2 != '\0') &&
       (iVar3 = (**(code **)(*param_1 + 0x5c))(), *(int *)(iVar3 + 0x10) == *(int *)(in_ECX + 8))) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x5c))();
      iVar3 = (**(code **)(*piVar4 + 0xc))();
      if (iVar3 == 0xe) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x5c))();
        iVar3 = (**(code **)(*piVar4 + 0x18))();
        if (iVar3 == 5) {
          iVar3 = (**(code **)(*param_1 + 0x5c))();
          iVar5 = (**(code **)(*param_1 + 0xdc))();
          pfVar1 = (float *)(*(int *)(in_ECX + 0xc) + iVar5 * 0xc);
          if (0.95 < *pfVar1 * *(float *)(iVar3 + 0x20) +
                     pfVar1[1] * *(float *)(iVar3 + 0x24) + pfVar1[2] * *(float *)(iVar3 + 0x28)) {
            uVar6 = (**(code **)(*param_1 + 0x5c))();
            return uVar6;
          }
        }
      }
    }
    iVar3 = (**(code **)(*param_1 + 0x13c))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar4 + 8))();
    }
    iVar3 = (**(code **)(*param_1 + 0x5c))();
    if (iVar3 != 0) {
      iVar3 = in_ECX;
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(iVar3);
      (**(code **)(*param_1 + 0x60))(0);
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    uVar6 = (**(code **)(*param_1 + 0xcc))();
    local_10 = (float)FUN_007f13a4(uVar6);
    iVar3 = FUN_007fec36(0x30);
    if (iVar3 != 0) {
      FUN_008b3631(*(undefined4 *)(in_ECX + 8));
    }
    piVar4 = (int *)FUN_0084b8c4();
    local_14 = piVar4;
    iVar3 = FUN_007fec36(0x20);
    if (iVar3 != 0) {
      FUN_008b784c(1,0,1,*(undefined4 *)(in_ECX + 8));
    }
    iVar3 = *piVar4;
    uVar6 = FUN_0084f427();
    (**(code **)(iVar3 + 0x18))(uVar6);
    iVar3 = FUN_007fec36(0x40);
    if (iVar3 != 0) {
      FUN_008b7e18(*(undefined4 *)(in_ECX + 8));
    }
    piVar4 = (int *)FUN_0084f3b1();
    local_8 = (undefined4 *)FUN_007fec36(0x18);
    if (local_8 != (undefined4 *)0x0) {
      FUN_0085c42d();
      *local_8 = &PTR_LAB_00bab008;
    }
    local_8 = (undefined4 *)*piVar4;
    uVar6 = FUN_0085c4ca();
    (**(code **)((int)local_8 + 0x18))(uVar6);
    local_8 = (undefined4 *)FUN_007fec36(0x48);
    if (local_8 == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      local_c = (undefined4 *)FUN_007fec36(8);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c[1] = 0;
        *local_c = &PTR_LAB_00ba880c;
      }
      uVar6 = *(undefined4 *)(in_ECX + 8);
      iVar3 = FUN_0084f2aa(uVar6);
      iVar9 = iVar3 >> 0x1f;
      uVar7 = FUN_00835dc4(iVar3,iVar9);
      uVar14 = 0;
      iVar5 = (**(code **)(*param_1 + 0xdc))(0,uVar7);
      local_c = (undefined4 *)
                FUN_008bb143(*(int *)(in_ECX + 0xc) + iVar5 * 0xc,uVar14,uVar7,iVar3,iVar9,uVar6);
    }
    (**(code **)(*piVar4 + 0x18))(local_c);
    local_10 = (float)FUN_007fec36(0x20);
    if (local_10 != 0.0) {
      local_8 = (undefined4 *)FUN_007fec36(8);
      if (local_8 == (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
      }
      else {
        local_8[1] = 0;
        *local_8 = &PTR_LAB_00ba880c;
      }
      iVar3 = FUN_007fec36(0x14);
      if (iVar3 != 0) {
        FUN_008bb2e5(local_c,_DAT_00d35b58 * 10.0,1);
      }
      uVar6 = *(undefined4 *)(in_ECX + 8);
      uVar7 = FUN_00835dc4(uVar6);
      uVar14 = FUN_0085c540(uVar7);
      FUN_008bb1da(uVar14,uVar7,uVar6);
    }
    iVar3 = *piVar4;
    uVar6 = FUN_0085c5b6();
    (**(code **)(iVar3 + 0x18))(uVar6);
    local_18 = FUN_007fec36(0x48);
    if (local_18 != 0) {
      local_8 = (undefined4 *)FUN_007fec36(8);
      if (local_8 == (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
      }
      else {
        local_8[1] = 0;
        *local_8 = &PTR_LAB_00ba8800;
      }
      local_c = (undefined4 *)FUN_007fec36(8);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c[1] = 0;
        *local_c = &PTR_LAB_00ba8800;
      }
      uVar6 = *(undefined4 *)(in_ECX + 8);
      fVar10 = (float10)FUN_005687fa();
      local_10 = (float)(fVar10 * (float10)9.0 + (float10)1.0);
      uVar7 = FUN_00835d4e(uVar6);
      uVar14 = FUN_00835d4e(uVar7);
      uVar12 = 0;
      uVar11 = 2;
      uVar8 = FUN_00921ea8(2,0,uVar14);
      FUN_008b3ae8(1,3,uVar8,uVar11,uVar12,uVar14,uVar7,uVar6);
    }
    iVar3 = *piVar4;
    uVar6 = FUN_0084b93a();
    (**(code **)(iVar3 + 0x18))(uVar6);
    piVar13 = local_14;
    (**(code **)(*local_14 + 0x18))(piVar4);
    iVar3 = FUN_007fec36(0x30);
    if (iVar3 != 0) {
      uVar6 = *(undefined4 *)(in_ECX + 8);
      iVar3 = (**(code **)(*param_1 + 0xdc))(piVar13,uVar6);
      FUN_008bb53f(*(int *)(in_ECX + 0xc) + iVar3 * 0xc,piVar13,uVar6);
    }
    uVar6 = FUN_0085c62c();
    FUN_00833b2e(in_ECX);
  }
  return uVar6;
}



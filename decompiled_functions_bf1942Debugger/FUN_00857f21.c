/*
 * Program: BF1942_r.exe
 * Function: FUN_00857f21
 * Entry: 00857f21
 * Naming: address-based
 */


undefined4 FUN_00857f21(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  undefined8 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  piVar9 = param_1;
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar2 + *(int *)(in_ECX + 4)) == '\0') {
    iVar1 = (**(code **)(*param_1 + 0x13c))();
    if (iVar1 != 0) {
      piVar9 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar9 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    iVar1 = (**(code **)(*param_1 + 0x5c))();
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(in_ECX);
      (**(code **)(*param_1 + 0x60))(0);
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x5c))();
    if (((iVar2 != 0) &&
        (iVar2 = (**(code **)(*param_1 + 0x5c))(), *(int *)(iVar2 + 0x10) == *(int *)(in_ECX + 8)))
       && (iVar2 = (**(code **)(*param_1 + 0x5c))(),
          *(int *)(iVar2 + 0x20) == *(int *)(*(int *)(in_ECX + 0xc) + iVar1 * 4))) {
      uVar3 = (**(code **)(*param_1 + 0x5c))();
      return uVar3;
    }
    iVar1 = (**(code **)(*param_1 + 0xd8))();
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIBotBehaviourPattern\\BBPChangeTeleport.cpp");
      iVar1 = FUN_006018db(3,local_2c,0x69,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    uVar3 = (**(code **)(*param_1 + 0xcc))();
    local_8 = (undefined4 *)FUN_007f13a4(uVar3);
    iVar1 = (**(code **)(*param_1 + 0xdc))();
    iVar1 = FUN_007f13a4(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar1 * 4));
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"vehicleInfo");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AIBotBehaviourPattern\\BBPChangeTeleport.cpp");
      iVar2 = FUN_006018db(3,local_48,0x6d,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Vehicle information missing");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    if (iVar1 == -0x24) {
      local_10 = 0;
    }
    else {
      local_10 = *(int *)(iVar1 + 0x30);
    }
    if (local_10 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"vehicleUnit");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AIBotBehaviourPattern\\BBPChangeTeleport.cpp");
      iVar1 = FUN_006018db(3,local_48,0x6f,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Vehicle plugins missing");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    iVar1 = (**(code **)(*param_1 + 0x13c))();
    if (iVar1 != 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar4 + 8))();
    }
    iVar1 = (**(code **)(*param_1 + 0x5c))();
    if (iVar1 != 0) {
      iVar1 = in_ECX;
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(iVar1);
      (**(code **)(*param_1 + 0x60))(0);
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = *param_1;
      iVar2 = (**(code **)(iVar1 + 0xdc))();
      (**(code **)(iVar1 + 400))(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4));
      iVar1 = (**(code **)(*param_1 + 0xdc))();
      if (*(char *)(iVar1 + *(int *)(in_ECX + 0x10)) == '\0') {
        iVar1 = *DAT_00d23874;
        uVar3 = (**(code **)(*param_1 + 0xd4))();
        piVar4 = (int *)(**(code **)(iVar1 + 0x2c))(uVar3);
        iVar1 = *piVar4;
        uVar3 = (**(code **)(*param_1 + 0xdc))();
        (**(code **)(iVar1 + 0x60))(uVar3);
        iVar1 = FUN_007fec36(0x40);
        if (iVar1 != 0) {
          FUN_008b7e18(*(undefined4 *)(in_ECX + 8));
        }
        piVar4 = (int *)FUN_0084f3b1();
        local_c = FUN_007fec36(0x20);
        if (local_c != 0) {
          iVar1 = (**(code **)(*param_1 + 0xdc))();
          FUN_008ba35a(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar1 * 4));
        }
        iVar1 = *piVar4;
        uVar3 = FUN_00854acc();
        (**(code **)(iVar1 + 0x18))(uVar3);
        iVar1 = FUN_007fec36(0x20);
        if (iVar1 != 0) {
          iVar1 = FUN_007fec36(0x14);
          if (iVar1 != 0) {
            FUN_008b3c25(0x40000000,0,0);
          }
          uVar3 = *(undefined4 *)(in_ECX + 8);
          uVar6 = FUN_0084b6ec(uVar3);
          FUN_008ba3cf(uVar6,uVar3);
        }
        iVar1 = *piVar4;
        uVar3 = FUN_00857e39();
        param_1 = piVar4;
      }
      else {
        iVar1 = FUN_007fec36(0x40);
        if (iVar1 != 0) {
          FUN_008b7e18(*(undefined4 *)(in_ECX + 8));
        }
        piVar4 = (int *)FUN_0084f3b1();
        local_8 = (undefined4 *)FUN_007fec36(0x20);
        if (local_8 != (undefined4 *)0x0) {
          iVar1 = (**(code **)(*param_1 + 0xdc))();
          FUN_008ba35a(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar1 * 4));
        }
        iVar1 = *piVar4;
        uVar3 = FUN_00854acc();
        (**(code **)(iVar1 + 0x18))(uVar3);
        local_c = FUN_007fec36(0x28);
        if (local_c != 0) {
          local_8 = (undefined4 *)FUN_007fec36(8);
          if (local_8 == (undefined4 *)0x0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_8[1] = 0;
            *local_8 = &PTR_LAB_00ba880c;
          }
          puVar5 = (undefined4 *)FUN_007fec36(8);
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = 0;
            *puVar5 = &PTR_LAB_00ba8800;
          }
          uVar3 = *(undefined4 *)(in_ECX + 8);
          FUN_00854a4c(uVar3);
          uVar10 = __allshl();
          uVar6 = FUN_00835dc4(uVar10);
          uVar7 = FUN_00835d4e(uVar6);
          uVar8 = FUN_00854a4c(uVar7);
          FUN_008ad1e4(uVar8,uVar7,uVar6,uVar10,uVar3);
        }
        iVar1 = *piVar4;
        uVar3 = FUN_00835e3a();
        param_1 = piVar4;
      }
      (**(code **)(iVar1 + 0x18))(uVar3);
      iVar1 = FUN_007fec36(0x28);
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(in_ECX + 8);
        iVar1 = (**(code **)(*piVar9 + 0xdc))(param_1,uVar3);
        FUN_008b9be8(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar1 * 4),param_1,uVar3);
      }
      uVar3 = FUN_00854b42();
      FUN_00833b2e(in_ECX);
      return uVar3;
    }
  }
  return 0;
}



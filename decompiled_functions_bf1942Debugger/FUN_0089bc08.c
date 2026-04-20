/*
 * Program: BF1942_r.exe
 * Function: FUN_0089bc08
 * Entry: 0089bc08
 * Naming: address-based
 */


undefined4 FUN_0089bc08(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int in_ECX;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  char *pcVar17;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX;
  uVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  uVar3 = FUN_0089899f();
  if (uVar2 <= uVar3) {
    return 0;
  }
  uVar2 = 0;
  iVar4 = FUN_0089899f();
  if (iVar4 != 0) {
    do {
      (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + uVar2 * 4) + 0xb0))();
      piVar5 = (int *)FUN_0083355e();
      if (piVar5 == param_1) {
        return 0;
      }
      uVar2 = uVar2 + 1;
      uVar3 = FUN_0089899f();
    } while (uVar2 < uVar3);
  }
  *(undefined4 *)(in_ECX + 0x134) = 0;
  if (param_5 == (int *)0x0) {
LAB_0089bdaf:
    iVar4 = (**(code **)(*param_1 + 0x38))();
    if (iVar4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"pBFPlayer->getVehicle() != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AI\\BotManager.cpp");
      iVar4 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "No object as equipment.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar4 = (**(code **)(*param_1 + 0x38))();
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = (**(code **)(*param_1 + 0x38))();
    if (*(int *)(iVar4 + 0x58) != 0) {
      if (*(int *)(in_ECX + 0x2c) == 0) {
        (**(code **)(*DAT_00d349e0 + 8))();
        thunk_FUN_00494ed3();
        iVar4 = thunk_FUN_00494e6c();
        if (iVar4 == 0) {
          local_8 = 0;
        }
        else {
          (**(code **)(*DAT_00d349e0 + 8))();
          local_8 = FUN_008cb374();
        }
        (**(code **)(*DAT_00d349e0 + 8))();
        iVar4 = thunk_FUN_00494ed3();
        uVar2 = 0;
        iVar6 = (**(code **)(*DAT_00d349e0 + 8))();
        if (iVar6 != 0) {
          do {
            *(undefined4 *)(iVar4 + uVar2 * 4) = 0x3f800000;
            uVar2 = uVar2 + 1;
            uVar3 = (**(code **)(*DAT_00d349e0 + 8))();
          } while (uVar2 < uVar3);
        }
        param_5 = (int *)thunk_FUN_00494e6c();
        if (param_5 == (int *)0x0) {
          param_5 = (int *)0x0;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_12c,"Idle");
          uVar1 = FUN_00809801();
          *param_5 = iVar4;
          *(undefined1 *)(param_5 + 1) = uVar1;
        }
        iVar4 = thunk_FUN_00494e6c();
        if (iVar4 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_00833892();
        }
        (**(code **)(*DAT_00d349e0 + 0x24))();
        FUN_00833704();
        iVar4 = thunk_FUN_00494e6c();
        if (iVar4 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          iVar4 = thunk_FUN_00494e6c();
          if (iVar4 != 0) {
            FUN_008ad34b();
          }
          pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0;
          uVar16 = 0x3f000000;
          uVar15 = 0;
          uVar14 = 0x3f800000;
          uVar13 = 0x3f800000;
          uVar11 = FUN_0089899f(param_4,0x3f800000,0x3f800000,0,0x3f000000,param_5,param_3);
          piVar5 = (int *)FUN_00844a2d(uVar12,uVar11,param_4,uVar13,uVar14,uVar15,uVar16,param_5,
                                       param_3);
        }
      }
      else {
        if (*(int **)(in_ECX + 0x28) == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = **(int **)(in_ECX + 0x28);
        }
        piVar5 = *(int **)(iVar4 + 8);
        if (piVar5 == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"pNewBot != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"AI\\BotManager.cpp");
          iVar4 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "No bot.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        (**(code **)(*piVar5 + 0xb0))();
        FUN_0083348a();
        (**(code **)(*piVar5 + 0xbc))();
        piVar5[0x21] = param_3;
        piVar5[7] = param_4;
        (**(code **)(*DAT_00d349e0 + 8))();
        iVar4 = thunk_FUN_00494ed3();
        uVar2 = 0;
        iVar6 = (**(code **)(*DAT_00d349e0 + 8))();
        if (iVar6 != 0) {
          do {
            *(undefined4 *)(iVar4 + uVar2 * 4) = 0x3f800000;
            uVar2 = uVar2 + 1;
            uVar3 = (**(code **)(*DAT_00d349e0 + 8))();
          } while (uVar2 < uVar3);
        }
        piVar10 = (int *)thunk_FUN_00494e6c();
        if (piVar10 != (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffed0,"Idle");
          uVar1 = FUN_00809801();
          *piVar10 = iVar4;
          *(undefined1 *)(piVar10 + 1) = uVar1;
        }
        (**(code **)(*piVar5 + 0x18))();
        (**(code **)(*piVar5 + 0x48))();
        FUN_00834093();
        FUN_0089a63b();
        in_ECX = local_8;
      }
      (**(code **)(*piVar5 + 0x2c))();
      (**(code **)(*piVar5 + 0x30))();
      (**(code **)(*piVar5 + 0xcc))();
      piVar10 = (int *)FUN_007f13a4();
      if (piVar10 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"AI\\BotManager.cpp");
        pbStack_12c = local_40;
        iVar4 = FUN_006018db();
        pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x89c216;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "No information!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      else {
        piVar10[5] = (int)((float)piVar10[5] + 1.0);
      }
      iVar4 = thunk_FUN_00494e6c();
      if (iVar4 != 0) {
        (**(code **)(*piVar10 + 0x18))();
        FUN_008ae817();
      }
      (**(code **)(*piVar5 + 0x40))();
      FUN_0089899f();
      pbStack_12c = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      **)(in_ECX + 0x44);
      thunk_FUN_0047e54e();
      pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x89c284;
      iVar4 = thunk_FUN_00494e6c();
      if (iVar4 != 0) {
        pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x89c291;
        FUN_0089835c();
      }
      pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x89c2a5;
      FUN_0089b9ff();
      uVar2 = (**(code **)(*piVar5 + 0xa8))();
      uVar3 = thunk_FUN_0047360f();
      if (uVar3 < uVar2) {
        pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)uVar2;
        FUN_00515c90();
      }
      iVar4 = *(int *)(in_ECX + 0x68);
      uVar12 = (**(code **)(*piVar5 + 0xdc))();
      *(undefined4 *)(iVar4 + uVar2 * 4) = uVar12;
      *(int **)(in_ECX + 0x134) = piVar5;
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"pNewObject != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AI\\BotManager.cpp");
    piVar5 = *(int **)((int)param_5 + 0x4c);
    iVar4 = FUN_006018db();
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar5 + 0x14))();
    pcVar17 = " assigned to an unknown object type: ";
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_1 + 0x18))();
    pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Bot ");
    pbVar9 = std::operator<<(pbVar9,pbVar8);
    pbVar9 = std::operator<<(pbVar9,pcVar17);
    std::operator<<(pbVar9,pbVar7);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0xc))();
    if (iVar4 != 0xc3ea) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AI\\BotManager.cpp");
      iVar4 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Not a BFPlayer!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbVar7 = local_40;
      goto LAB_0089becf;
    }
    iVar4 = param_1[0x26];
    iVar6 = (**(code **)(*param_1 + 0x38))();
    if (iVar6 != iVar4) {
      (**(code **)(*DAT_00c06104 + 0x70))();
    }
    iVar4 = thunk_FUN_004202ba();
    if (iVar4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AI\\BotManager.cpp");
    }
    else {
      iVar4 = thunk_FUN_0042029c();
      if (iVar4 != 0) {
        (**(code **)(*DAT_00c06104 + 0x6c))();
        goto LAB_0089bdaf;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AI\\BotManager.cpp");
    }
    iVar4 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Not a PlayerControlObject!");
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  pbVar7 = local_24;
LAB_0089becf:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
  return 0;
}



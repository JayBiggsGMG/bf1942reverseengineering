/*
 * Program: BF1942_r.exe
 * Function: FUN_00894610
 * Entry: 00894610
 * Naming: address-based
 */


void FUN_00894610(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  float10 fVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c;
  int *local_18;
  float local_14;
  float local_10;
  int *local_c;
  int local_8;
  
  FUN_007ff5c1();
  local_1c = FUN_007ff5c7();
  local_18 = DAT_00d34a3c;
  local_14 = 0.0;
  *(undefined1 *)(in_ECX + 0x25e) = 0;
  local_10 = 0.0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  iVar6 = *(int *)(local_1c + 4);
  if (iVar6 != *(int *)(local_1c + 8)) {
    do {
      uVar5 = *(undefined4 *)(in_ECX + 0x214);
      if (*(char *)(in_ECX + 0x25d) == '\0') {
        iVar2 = FUN_00830e63(uVar5);
        iVar2 = **(int **)(iVar2 + 4);
        local_8 = iVar2;
        iVar3 = FUN_00830e63(*(undefined4 *)(in_ECX + 0x214));
        while (iVar2 != *(int *)(iVar3 + 4)) {
          local_c = (int *)(**(code **)(*local_18 + 0x18))(*(undefined4 *)(iVar2 + 0xc));
          if (local_c == (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_70,"bot != 0");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_c4,"AIStrategic\\SAI.cpp");
            iVar3 = FUN_006018db(3,local_c4,0x58e,local_70);
            pcVar8 = " is not a valid bot.";
            pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40)
                                ,*(int *)(iVar2 + 0xc));
            std::operator<<(pbVar4,pcVar8);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
          }
          uVar5 = (**(code **)(*local_c + 0xcc))();
          iVar2 = FUN_007f13a4(uVar5);
          if (iVar2 != 0) {
            if (iVar2 == -0x24) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(iVar2 + 0x30);
            }
            if (iVar2 != 0) {
              uVar5 = FUN_00921ea8();
              *(undefined4 *)(in_ECX + 0xe0) = uVar5;
              fVar7 = (float10)FUN_0087c1a3();
              local_14 = (float)(fVar7 + (float10)local_14);
            }
          }
          FUN_006183d8();
          iVar3 = FUN_00830e63(*(undefined4 *)(in_ECX + 0x214));
          iVar2 = local_8;
        }
      }
      else {
        while (iVar2 = FUN_00830e63(uVar5), *(int *)(iVar2 + 8) != 0) {
          FUN_00830e63(*(undefined4 *)(in_ECX + 0x214));
          FUN_00892cf7(1,in_ECX);
          *(undefined1 *)(in_ECX + 0x25e) = 1;
          uVar5 = *(undefined4 *)(in_ECX + 0x214);
        }
      }
      uVar5 = *(undefined4 *)(in_ECX + 0x214);
      if (*(char *)(in_ECX + 0x25c) == '\0') {
        iVar2 = FUN_00830e71(uVar5);
        iVar2 = **(int **)(iVar2 + 4);
        local_8 = iVar2;
        iVar3 = FUN_00830e71(*(undefined4 *)(in_ECX + 0x214));
        while (iVar2 != *(int *)(iVar3 + 4)) {
          local_c = (int *)(**(code **)(*local_18 + 0x18))(*(undefined4 *)(iVar2 + 0xc));
          if (local_c == (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_a8,"bot != 0");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_38,"AIStrategic\\SAI.cpp");
            iVar3 = FUN_006018db(3,local_38,0x5b2,local_a8);
            pcVar8 = " is not a valid bot.";
            pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40)
                                ,*(int *)(iVar2 + 0xc));
            std::operator<<(pbVar4,pcVar8);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
          }
          uVar5 = (**(code **)(*local_c + 0xcc))();
          iVar2 = FUN_007f13a4(uVar5);
          if (iVar2 != 0) {
            if (iVar2 == -0x24) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(iVar2 + 0x30);
            }
            if (iVar2 != 0) {
              uVar5 = FUN_00921ea8();
              *(undefined4 *)(in_ECX + 0xe4) = uVar5;
              fVar7 = (float10)FUN_0087c1a3();
              local_10 = (float)(fVar7 + (float10)local_10);
            }
          }
          FUN_006183d8();
          iVar3 = FUN_00830e71(*(undefined4 *)(in_ECX + 0x214));
          iVar2 = local_8;
        }
      }
      else {
        while (iVar2 = FUN_00830e71(uVar5), *(int *)(iVar2 + 8) != 0) {
          FUN_00830e71(*(undefined4 *)(in_ECX + 0x214));
          FUN_00892cf7(1,in_ECX);
          *(undefined1 *)(in_ECX + 0x25e) = 1;
          uVar5 = *(undefined4 *)(in_ECX + 0x214);
        }
      }
      iVar2 = FUN_00830e8d(*(undefined4 *)(in_ECX + 0x214));
      iVar2 = **(int **)(iVar2 + 4);
      local_8 = iVar2;
      iVar3 = FUN_00830e8d(*(undefined4 *)(in_ECX + 0x214));
      while (iVar2 != *(int *)(iVar3 + 4)) {
        local_c = (int *)(**(code **)(*local_18 + 0x18))(*(undefined4 *)(iVar2 + 0xc));
        if (local_c == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_e0,"bot != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_fc,"AIStrategic\\SAI.cpp");
          iVar3 = FUN_006018db(3,local_fc,0x5c7,local_e0);
          pcVar8 = " is not a valid bot.";
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              *(int *)(iVar2 + 0xc));
          std::operator<<(pbVar4,pcVar8);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
        }
        uVar5 = (**(code **)(*local_c + 0xcc))();
        iVar2 = FUN_007f13a4(uVar5);
        if (iVar2 != 0) {
          if (iVar2 == -0x24) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0x30);
          }
          if (iVar2 != 0) {
            FUN_0087c1a3();
            uVar5 = FUN_00921ea8();
            *(undefined4 *)(in_ECX + 0xe8) = uVar5;
          }
        }
        FUN_006183d8();
        iVar3 = FUN_00830e8d(*(undefined4 *)(in_ECX + 0x214));
        iVar2 = local_8;
      }
      iVar2 = FUN_00830e7f(*(undefined4 *)(in_ECX + 0x214));
      iVar2 = **(int **)(iVar2 + 4);
      local_8 = iVar2;
      iVar3 = FUN_00830e7f(*(undefined4 *)(in_ECX + 0x214));
      while (iVar2 != *(int *)(iVar3 + 4)) {
        local_c = (int *)(**(code **)(*local_18 + 0x18))(*(undefined4 *)(iVar2 + 0xc));
        if (local_c == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_8c,"bot != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"AIStrategic\\SAI.cpp");
          iVar3 = FUN_006018db(3,local_54,0x5da,local_8c);
          pcVar8 = " is not a valid bot.";
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              *(int *)(iVar2 + 0xc));
          std::operator<<(pbVar4,pcVar8);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
        }
        uVar5 = (**(code **)(*local_c + 0xcc))();
        iVar2 = FUN_007f13a4(uVar5);
        if (iVar2 != 0) {
          if (iVar2 == -0x24) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0x30);
          }
          if (iVar2 != 0) {
            cVar1 = FUN_00830e13(*(undefined4 *)(in_ECX + 0x214));
            if (cVar1 == '\0') {
              uVar5 = FUN_00921ea8();
              *(undefined4 *)(in_ECX + 0xe4) = uVar5;
              fVar7 = (float10)FUN_0087c1a3();
              local_10 = (float)(fVar7 + (float10)local_10);
            }
            else {
              uVar5 = FUN_00921ea8();
              *(undefined4 *)(in_ECX + 0xe0) = uVar5;
              fVar7 = (float10)FUN_0087c1a3();
              local_14 = (float)(fVar7 + (float10)local_14);
            }
          }
        }
        FUN_006183d8();
        iVar3 = FUN_00830e7f(*(undefined4 *)(in_ECX + 0x214));
        iVar2 = local_8;
      }
      iVar6 = iVar6 + 4;
    } while (iVar6 != *(int *)(local_1c + 8));
  }
  uVar5 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0xe8) = uVar5;
  return;
}



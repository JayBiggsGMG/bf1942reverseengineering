/*
 * Program: BF1942_r.exe
 * Function: FUN_004e49e2
 * Entry: 004e49e2
 * Naming: address-based
 */


void FUN_004e49e2(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  undefined4 uVar9;
  int *in_ECX;
  uint uVar10;
  int *piVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  undefined1 local_58 [4];
  int *local_54;
  uint local_50 [3];
  undefined4 local_44;
  uint local_40 [3];
  undefined4 local_34;
  uint local_30 [3];
  undefined4 local_24;
  int *local_20;
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  if (in_ECX[0x76] != 0) {
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00617943(&DAT_00bfc6a4,"Network"), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc6a0,"ProcessReceivedPackets");
    }
    do {
      do {
        do {
          while( true ) {
            if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
              FUN_00617943(&DAT_00bfc69c,"Receive");
            }
            local_14 = FUN_004de436(&local_c);
            if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
              FUN_00618534(DAT_00bfc69c);
            }
            if (local_14 == 0) break;
            if (local_14 == 1) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_90,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ac,"BFMultiPlayer\\GameServer.cpp");
              local_14 = FUN_006018db(2,local_ac,0xebf,local_90);
              pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1fc,"New connection detected id %d",local_c);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_14 + 0x40),pbVar8);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1fc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ac);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_90);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_138,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_100,"BFMultiPlayer\\GameServer.cpp");
              iVar3 = FUN_006018db(5,local_100,0xec0,local_138);
              pcVar12 = " has connected";
              uVar10 = local_c;
              pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar3 + 0x40),"New Client id ");
              pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar4,uVar10);
              std::operator<<(pbVar4,pcVar12);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_100);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_138);
              iVar3 = thunk_FUN_00494e6c(0x178);
              if (iVar3 == 0) {
                local_8 = (int *)0x0;
              }
              else {
                local_8 = (int *)FUN_004f7bc8();
              }
              if (local_8 == (int *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_c8,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_11c,"BFMultiPlayer\\GameServer.cpp");
                local_14 = FUN_006018db(4,local_11c,0xec4,local_c8);
                pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_218,"Failed to create client connection");
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_14 + 0x40),pbVar8);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_218);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_11c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_c8);
              }
              FUN_004f654e(local_c);
              local_58[0] = (undefined1)local_c;
              local_54 = local_8;
              FUN_004de94d(local_18,local_58);
              local_14 = local_8[8];
              uVar9 = thunk_FUN_00472009(local_1e0);
              uVar6 = thunk_FUN_00417eca(local_234);
              uVar7 = thunk_FUN_0046fbdc(local_1c4);
              uVar9 = FUN_00508c04(uVar7,uVar6,uVar9);
              FUN_0051ac35(uVar9);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_234);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1e0);
              local_14 = local_8[8];
              uVar9 = thunk_FUN_00417dcc(local_154);
              uVar9 = FUN_00508e6a(uVar9);
              FUN_0051ac35(uVar9);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_154);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74)
              ;
              cVar1 = thunk_FUN_00492207();
              if (cVar1 == '\0') {
                local_14 = local_8[8];
                uVar7 = 0;
                uVar6 = 0xffffffff;
                pbVar8 = local_74;
                uVar9 = FUN_004f5d6c(0);
                uVar9 = FUN_005088f9(uVar9,pbVar8,uVar6,uVar7);
                FUN_0051ac35(uVar9);
              }
              else {
                local_10 = (int *)0x2c9;
                thunk_FUN_00491fa2();
                local_14 = local_8[8];
                uVar6 = 0;
                pbVar8 = local_74;
                piVar11 = local_10;
                uVar9 = FUN_004f5d6c(0);
                uVar9 = FUN_005088f9(uVar9,pbVar8,piVar11,uVar6);
                FUN_0051ac35(uVar9);
              }
              FUN_004df0ce(local_c,0);
              FUN_004dc2eb();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_74);
            }
            else {
              if (local_14 == 10) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_e4,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_18c,"BFMultiPlayer\\GameServer.cpp");
                iVar3 = FUN_006018db(0,local_18c,0xeeb,local_e4);
                pcVar12 = " Timed out!";
                uVar10 = local_c;
                pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (iVar3 + 0x40),"conn:");
                pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                   (pbVar4,uVar10);
                std::operator<<(pbVar4,pcVar12);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_18c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_e4);
                local_50[0] = local_c;
                local_50[1] = 10;
                puVar5 = local_50;
              }
              else {
                if (local_14 != 0xd) goto LAB_004e519c;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1a8,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_170,"BFMultiPlayer\\GameServer.cpp");
                iVar3 = FUN_006018db(0,local_170,0xef0,local_1a8);
                pcVar12 = " Disconnect!";
                uVar10 = local_c;
                pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (iVar3 + 0x40),"conn:");
                pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                   (pbVar4,uVar10);
                std::operator<<(pbVar4,pcVar12);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_170);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1a8);
                local_30[0] = local_c;
                local_30[1] = 0xd;
                puVar5 = local_30;
              }
              FUN_004e111b(puVar5);
            }
          }
          local_8 = (int *)FUN_004dd55a(local_c);
        } while (local_8 == (int *)0x0);
        FUN_004f5a6c();
        local_1c = local_8[0x21];
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfc698,"PAManager");
        }
        local_10 = (int *)local_8[7];
        if (((local_10 != (int *)0x0) &&
            (bVar2 = (**(code **)(*local_10 + 0xc))(),
            (1 << (bVar2 & 0x1f) & (uint)local_8[0x1b] >> 0x19 & 0x3f) != 0)) &&
           (cVar1 = (**(code **)(*local_10 + 0x14))(local_1c), cVar1 == '\0')) {
          local_50[2] = local_c;
          local_44 = 0x1d;
          FUN_004e111b(local_50 + 2);
        }
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00618534(DAT_00bfc698);
        }
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfc694,"GEManager");
        }
        local_20 = (int *)local_8[8];
        if ((local_20 != (int *)0x0) &&
           (bVar2 = (**(code **)(*local_20 + 0xc))(),
           (1 << (bVar2 & 0x1f) & (uint)local_8[0x1b] >> 0x19 & 0x3f) != 0)) {
          cVar1 = (**(code **)(*local_20 + 0x14))(local_1c);
          if (cVar1 == '\0') {
            local_40[2] = local_c;
            local_34 = 0x1d;
            FUN_004e111b(local_40 + 2);
          }
          while (local_10 = (int *)FUN_00519c3a(), local_10 != (int *)0x0) {
            FUN_004e2d8e(local_c,local_10);
            if (local_10 != (int *)0x0) {
              (**(code **)(*local_10 + 4))(1);
            }
          }
        }
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00618534(DAT_00bfc694);
        }
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfc690,"GOManager");
        }
        local_10 = (int *)local_8[9];
        if (((local_10 != (int *)0x0) &&
            (bVar2 = (**(code **)(*local_10 + 0xc))(),
            (1 << (bVar2 & 0x1f) & (uint)local_8[0x1b] >> 0x19 & 0x3f) != 0)) &&
           (cVar1 = (**(code **)(*local_10 + 0x14))(local_1c), cVar1 == '\0')) {
          local_40[0] = local_c;
          local_40[1] = 0x1d;
          FUN_004e111b(local_40);
        }
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00618534(DAT_00bfc690);
        }
        local_10 = (int *)local_8[10];
      } while (((local_10 == (int *)0x0) ||
               (bVar2 = (**(code **)(*local_10 + 0xc))(),
               (1 << (bVar2 & 0x1f) & (uint)local_8[0x1b] >> 0x19 & 0x3f) == 0)) ||
              (cVar1 = (**(code **)(*local_10 + 0x14))(local_1c), cVar1 != '\0'));
      local_30[2] = local_c;
      local_24 = 0x1d;
      FUN_004e111b(local_30 + 2);
LAB_004e519c:
    } while (local_14 != 8);
    iVar3 = FUN_004da0ca();
    local_c = (uint)(iVar3 != 0);
    if (local_c != 0) {
      local_1c = 0;
      if (local_c != 0) {
        do {
          piVar11 = (int *)(in_ECX[0x176] + local_1c * 8);
          local_10 = (int *)*piVar11;
          local_20 = (int *)piVar11[1];
          local_8 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(local_10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          if (local_8 != (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_74,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(local_8 + 0x7f));
            local_14 = *(int *)(DAT_00c1c248 + 0xa1c);
            if (local_14 != 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c8,"disconnectPlayer");
              thunk_FUN_00425b6f(local_c8,local_8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c8);
              thunk_FUN_00424cfc();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_138,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_11c,"BFMultiPlayer\\GameServer.cpp");
            local_14 = FUN_006018db(0,local_11c,0xf15,local_138);
            pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*local_8 + 0x18))();
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (local_14 + 0x40),"Destroying Player ");
            std::operator<<(pbVar4,pbVar8);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138)
            ;
            if (*(char *)((int)local_8 + 0xa9) != '\0') {
              FUN_00514519(local_8,0);
            }
            (**(code **)(*in_ECX + 0x70))(local_8,0);
            FUN_004d9ad0(*(undefined2 *)(*(int *)(local_8[0x29] + 0x68) + 4));
            (**(code **)(in_ECX[0x51] + 0x18c))(local_8);
          }
          FUN_004dff71(local_10,local_20,local_74);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_100,"BFMultiPlayer\\GameServer.cpp");
          local_14 = FUN_006018db(2,local_100,0xf24,local_90);
          uVar9 = (**(code **)(*(int *)in_ECX[0x76] + 0x70))();
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_154,"Client %d disconnected at frame %d, time %d",local_10,
                                in_ECX[0x87],uVar9);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_14 + 0x40),
                          pbVar8);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_ac,"BFMultiPlayer\\GameServer.cpp");
          iVar3 = FUN_006018db(5,local_ac,0xf25,local_e4);
          pcVar12 = " Disconnected.";
          piVar11 = local_10;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"conn:");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,(int)piVar11);
          std::operator<<(pbVar4,pcVar12);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          local_1c = local_1c + 1;
        } while (local_1c < (int)local_c);
      }
      FUN_004e1221(0,local_30[2],local_24);
    }
    FUN_006a95d5();
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc6a0), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00618534(DAT_00bfc6a4);
    }
  }
  return;
}



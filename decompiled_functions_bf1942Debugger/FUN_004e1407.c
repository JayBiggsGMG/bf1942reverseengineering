/*
 * Program: BF1942_r.exe
 * Function: FUN_004e1407
 * Entry: 004e1407
 * Naming: address-based
 */


void FUN_004e1407(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint in_ECX;
  float10 extraout_ST0;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  uint local_20 [3];
  int local_14;
  float local_10;
  int local_c;
  undefined1 local_5;
  
  if (*(int *)(in_ECX + 0x1d8) != 0) {
    local_20[2] = in_ECX;
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00617943(&DAT_00bfc66c,"Network"), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc668,"ProcessGameState");
    }
    local_c = **(int **)(in_ECX + 0x150);
    iVar4 = DAT_00c54368;
    if ((int *)local_c != *(int **)(in_ECX + 0x150)) {
      do {
        iVar1 = *(int *)(local_c + 0x10);
        if (*(float *)(iVar1 + 0x14) < 0.0 != (*(float *)(iVar1 + 0x14) == 0.0)) {
          local_10 = 1.0 / (float)*(int *)(iVar1 + 0xc);
          thunk_FUN_004273cc(*(undefined4 *)(iVar1 + 0x14));
          local_14 = FUN_00921ea8();
          *(float *)(iVar1 + 0x14) =
               (float)((float10)local_10 - (extraout_ST0 - (float10)local_14) * (float10)local_10);
          if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
            FUN_00617943(&DAT_00bfc664,"UpdateGhostManager");
          }
          if ((*(char *)(iVar1 + 9) == '\0') || (*(char *)(iVar1 + 10) == '\0')) {
LAB_004e1574:
            if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
               (FUN_00618534(DAT_00bfc664), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
              FUN_00617943(&DAT_00bfc65c,"TransmitManagers");
            }
          }
          else {
            FUN_004d9bc7(iVar1);
            if (*(float *)(iVar1 + 0x18) < 0.0 != (*(float *)(iVar1 + 0x18) == 0.0)) {
              FUN_004de256(iVar1);
              *(undefined4 *)(iVar1 + 0x18) = 0x3dcccccd;
            }
            if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
              FUN_00617943(&DAT_00bfc660,"GMUpdate");
            }
            FUN_004f567f(DAT_00c4d088);
            if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
              FUN_00618534(DAT_00bfc660);
              goto LAB_004e1574;
            }
          }
          cVar2 = FUN_004f74c8();
          if (cVar2 == '\0') {
            local_20[0] = (uint)*(byte *)(local_c + 0xc);
            local_20[1] = 0x1c;
            FUN_004e111b(local_20);
          }
          if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
            FUN_00618534(DAT_00bfc65c);
          }
          if (*(char *)(iVar1 + 0x8c) == '\0') {
            iVar3 = FUN_0060382a();
            iVar4 = DAT_00c54368;
            if (iVar3 != 0) {
              if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
                FUN_00617943(&DAT_00bfc658,"BufferPacket");
              }
              iVar4 = (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x14))
                                (*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x80),0);
              if (iVar4 == 0) {
                *(undefined1 *)(iVar1 + 0x7c) = 0;
              }
              else if (iVar4 == 0xf) {
                *(undefined1 *)(iVar1 + 0x7c) = 1;
              }
              else {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_74,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_90,"BFMultiPlayer\\GameServer.cpp");
                iVar4 = FUN_006018db(4,local_90,0x1041,local_74);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40)
                                ,"Error buffering packet. Reason ");
                FUN_00685fb3();
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_90);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_74);
              }
              (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x1c))(*(undefined4 *)(iVar1 + 0x88));
              iVar4 = DAT_00c54368;
              if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
                FUN_00618534(DAT_00bfc658);
                iVar4 = DAT_00c54368;
              }
            }
          }
          else {
            iVar3 = FUN_0060382a();
            iVar4 = DAT_00c54368;
            if (iVar3 != 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"BFMultiPlayer\\GameServer.cpp");
              iVar4 = *(int *)(iVar1 + 0x88);
              local_14 = FUN_006018db(0,local_3c,0x1050,local_58);
              uVar5 = FUN_0060382a();
              pcVar7 = " wrote ";
              pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (local_14 + 0x40),"Fake conn ");
              pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar6,iVar4);
              pbVar6 = std::operator<<(pbVar6,pcVar7);
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58);
              local_5 = 1;
              FUN_004f6d10(&local_5);
              in_ECX = local_20[2];
              iVar4 = DAT_00c54368;
            }
          }
        }
        FUN_004daf0a();
      } while (local_c != *(int *)(in_ECX + 0x150));
    }
    if ((*(char *)(iVar4 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc668), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00618534(DAT_00bfc66c);
    }
  }
  return;
}



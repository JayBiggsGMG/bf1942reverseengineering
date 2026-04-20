/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc2eb
 * Entry: 004dc2eb
 * Naming: address-based
 */


void FUN_004dc2eb(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  char *pcVar8;
  int iVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [31];
  undefined **local_25 [2];
  undefined4 local_1d;
  undefined1 local_19;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x560) != 0) {
    local_8 = 0.0;
    puVar1 = *(undefined4 **)(in_ECX + 0x150);
    local_10 = (undefined4 *)*puVar1;
    local_18 = in_ECX;
    while (local_10 != puVar1) {
      iVar3 = FUN_00921ea8();
      local_8 = (float)((int)local_8 + iVar3);
      FUN_004daf0a();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"BFMultiPlayer\\GameServer.cpp");
    iVar3 = FUN_006018db(2,local_44,0x4e1,local_60);
    pcVar8 = " bytes/sec";
    fVar7 = local_8;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "server bandwidth sum ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,(int)fVar7);
    std::operator<<(pbVar4,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    uVar2 = *(uint *)(in_ECX + 0x560);
    if ((uVar2 != 0) && ((int)uVar2 < (int)local_8)) {
      local_10 = (undefined4 *)**(int **)(in_ECX + 0x150);
      if (local_10 != *(int **)(in_ECX + 0x150)) {
        local_8 = (float)(int)(uVar2 / *(uint *)(in_ECX + 0x154));
        do {
          iVar3 = *(int *)((int)local_10 + 0x10);
          local_c = *(int *)(iVar3 + 0xc);
          if (local_8 < (float)*(int *)(iVar3 + 0x10) * (float)local_c) {
            iVar5 = FUN_00921ea8();
            if (iVar5 < 0x105) {
              if (10 < local_c) {
                iVar5 = local_c + -5;
                if (iVar5 < 0xb) {
                  iVar5 = 10;
                }
                *(int *)(iVar3 + 0xc) = iVar5;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_44,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_60,"BFMultiPlayer\\GameServer.cpp");
                local_c = *(int *)(iVar3 + 0xc);
                local_14 = *(int *)(iVar3 + 0x88);
                iVar6 = FUN_006018db(2,local_60,0x4fa,local_44);
                pcVar8 = " to ";
                iVar5 = local_14;
                iVar9 = local_c;
                pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (iVar6 + 0x40),"DownGrading updaterate for conn:");
                pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                   (pbVar4,iVar5);
                pbVar4 = std::operator<<(pbVar4,pcVar8);
                std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar9);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_60);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_44);
                local_19 = *(undefined1 *)(iVar3 + 0xc);
                local_1d = 0;
                local_25[0] = &PTR_LAB_00b33fd4;
                FUN_0051ac35(local_25);
                local_25[0] = &PTR_LAB_00b33f70;
              }
            }
            else {
              *(int *)(iVar3 + 0x10) = iVar5;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7c,"BFMultiPlayer\\GameServer.cpp");
              local_14 = *(int *)(iVar3 + 0x88);
              iVar5 = FUN_006018db(2,local_7c,0x503,local_98);
              fVar7 = (float)*(int *)(iVar3 + 0x10);
              pcVar8 = " to ";
              iVar3 = local_14;
              pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar5 + 0x40),"DownGrading packetSize for conn:");
              pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar4,iVar3);
              pbVar4 = std::operator<<(pbVar4,pcVar8);
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar7);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98);
            }
          }
          FUN_004daf0a();
        } while (local_10 != (undefined4 *)*(int *)(local_18 + 0x150));
      }
    }
  }
  return;
}



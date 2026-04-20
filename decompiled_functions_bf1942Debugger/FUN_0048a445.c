/*
 * Program: BF1942_r.exe
 * Function: FUN_0048a445
 * Entry: 0048a445
 * Naming: address-based
 */


void FUN_0048a445(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  size_t _MaxCount;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int in_ECX;
  uint uVar8;
  undefined1 *puVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_188 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  undefined1 local_38 [4];
  undefined4 local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_28;
  int local_20;
  uint local_14 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  char *local_8;
  
  pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (in_ECX + 0x79c);
  local_28 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0x7a0);
  if (pbVar7 != local_28) {
    do {
      local_c = pbVar7;
      FUN_00604db6();
      if (*(uint *)(pbVar7 + 0x18) < 0x10) {
        pbVar7 = pbVar7 + 4;
      }
      else {
        pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (pbVar7 + 4);
      }
      FUN_00601cbf(local_8c,"%scontentCrc32.con",pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_e0,"BFMainNewRend\\Setup.cpp");
      iVar2 = FUN_006018db(0,local_e0,0x21c4,local_a8);
      pbVar7 = local_8c;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "CRC: trying to open ");
      std::operator<<(pbVar3,pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
      cVar1 = FUN_00605358(local_8c,2,0,0);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_118,"BFMainNewRend\\Setup.cpp");
        iVar2 = FUN_006018db(5,local_118,0x21c7,local_c4);
        pbVar7 = local_c;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"No contentCrc32.con file for mod ");
        std::operator<<(pbVar3,pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
        pbVar7 = local_c4;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        while (cVar1 = FUN_00605176(local_54,10), cVar1 != '\0') {
          thunk_FUN_0042a2c5(0);
          thunk_FUN_004837ba(0);
          local_8 = (char *)0x0;
          while (pcVar4 = (char *)std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::find(local_54," ",(uint)local_8), pcVar4 != *(char **)npos_exref
                ) {
            if (local_8 != pcVar4) {
              uVar5 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      substr(local_54,(uint)local_188,(uint)local_8);
              thunk_FUN_0042d58e(uVar5);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_188);
              local_8 = pcVar4;
            }
            local_8 = local_8 + 1;
          }
          uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::substr(local_54,(uint)local_150,(uint)local_8);
          thunk_FUN_0042d58e(uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_150);
          iVar6 = thunk_FUN_004284dc();
          iVar2 = local_20;
          if (iVar6 == 5) {
            if (*(uint *)(local_20 + 0x18) < 0x10) {
              local_8 = (char *)(local_20 + 4);
            }
            else {
              local_8 = *(char **)(local_20 + 4);
            }
            _MaxCount = strlen("game.addContentCrc32");
            iVar6 = _strnicmp(local_8,"game.addContentCrc32",_MaxCount);
            if (iVar6 == 0) {
              pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(local_16c,(char *)(iVar2 + 0x1c));
              pcVar4 = (char *)std::operator+(local_1a4,pbVar7);
              pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(local_1c0,pcVar4);
              std::operator+(local_70,pbVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_16c);
              local_14[0] = 0;
              if (*(uint *)(iVar2 + 0x88) < 0x10) {
                pcVar4 = (char *)(iVar2 + 0x74);
              }
              else {
                pcVar4 = *(char **)(iVar2 + 0x74);
              }
              sscanf(pcVar4,"%u",local_14);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_134,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_fc,"BFMainNewRend\\Setup.cpp");
              iVar2 = FUN_006018db(0,local_fc,0x21f4,local_134);
              pbVar7 = local_70;
              pcVar4 = " -> ";
              uVar8 = local_14[0];
              pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar2 + 0x40),"adding crc ");
              pbVar3 = std::operator<<(pbVar3,pbVar7);
              pbVar3 = std::operator<<(pbVar3,pcVar4);
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_fc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_134);
              uVar5 = thunk_FUN_0048a302(local_70);
              thunk_FUN_00481ee0(uVar5);
              thunk_FUN_0047e54e(local_34,local_14);
              puVar9 = local_38;
              thunk_FUN_0048a302(local_70);
              thunk_FUN_004838a3(puVar9);
              thunk_FUN_00480254();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_70);
            }
          }
          thunk_FUN_0042d3e9();
        }
        pbVar7 = local_54;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
      FUN_00604dbc();
      pbVar7 = local_c + 0x1c;
    } while (pbVar7 != local_28);
  }
  return;
}



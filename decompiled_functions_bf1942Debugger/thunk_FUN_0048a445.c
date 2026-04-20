/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048a445
 * Entry: 0040c1ad
 * Naming: address-based
 */


void thunk_FUN_0048a445(void)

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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_16c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_28;
  int iStack_20;
  uint auStack_14 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_c;
  char *pcStack_8;
  
  pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (in_ECX + 0x79c);
  pbStack_28 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (in_ECX + 0x7a0);
  if (pbVar7 != pbStack_28) {
    do {
      pbStack_c = pbVar7;
      FUN_00604db6();
      if (*(uint *)(pbVar7 + 0x18) < 0x10) {
        pbVar7 = pbVar7 + 4;
      }
      else {
        pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (pbVar7 + 4);
      }
      FUN_00601cbf(abStack_8c,"%scontentCrc32.con",pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e0,"BFMainNewRend\\Setup.cpp");
      iVar2 = FUN_006018db(0,abStack_e0,0x21c4,abStack_a8);
      pbVar7 = abStack_8c;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "CRC: trying to open ");
      std::operator<<(pbVar3,pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
      cVar1 = FUN_00605358(abStack_8c,2,0,0);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_118,"BFMainNewRend\\Setup.cpp");
        iVar2 = FUN_006018db(5,abStack_118,0x21c7,abStack_c4);
        pbVar7 = pbStack_c;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"No contentCrc32.con file for mod ");
        std::operator<<(pbVar3,pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_118);
        pbVar7 = abStack_c4;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        while (cVar1 = FUN_00605176(abStack_54,10), cVar1 != '\0') {
          thunk_FUN_0042a2c5(0);
          thunk_FUN_004837ba(0);
          pcStack_8 = (char *)0x0;
          while (pcVar4 = (char *)std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::find(abStack_54," ",(uint)pcStack_8),
                pcVar4 != *(char **)npos_exref) {
            if (pcStack_8 != pcVar4) {
              uVar5 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      substr(abStack_54,(uint)abStack_188,(uint)pcStack_8);
              thunk_FUN_0042d58e(uVar5);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_188);
              pcStack_8 = pcVar4;
            }
            pcStack_8 = pcStack_8 + 1;
          }
          uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::substr(abStack_54,(uint)abStack_150,(uint)pcStack_8);
          thunk_FUN_0042d58e(uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150)
          ;
          iVar6 = thunk_FUN_004284dc();
          iVar2 = iStack_20;
          if (iVar6 == 5) {
            if (*(uint *)(iStack_20 + 0x18) < 0x10) {
              pcStack_8 = (char *)(iStack_20 + 4);
            }
            else {
              pcStack_8 = *(char **)(iStack_20 + 4);
            }
            _MaxCount = strlen("game.addContentCrc32");
            iVar6 = _strnicmp(pcStack_8,"game.addContentCrc32",_MaxCount);
            if (iVar6 == 0) {
              pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_16c,(char *)(iVar2 + 0x1c));
              pcVar4 = (char *)std::operator+(abStack_1a4,pbVar7);
              pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_1c0,pcVar4);
              std::operator+(abStack_70,pbVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_1c0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_1a4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_16c);
              auStack_14[0] = 0;
              if (*(uint *)(iVar2 + 0x88) < 0x10) {
                pcVar4 = (char *)(iVar2 + 0x74);
              }
              else {
                pcVar4 = *(char **)(iVar2 + 0x74);
              }
              sscanf(pcVar4,"%u",auStack_14);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_134,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_fc,"BFMainNewRend\\Setup.cpp");
              iVar2 = FUN_006018db(0,abStack_fc,0x21f4,abStack_134);
              pbVar7 = abStack_70;
              pcVar4 = " -> ";
              uVar8 = auStack_14[0];
              pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar2 + 0x40),"adding crc ");
              pbVar3 = std::operator<<(pbVar3,pbVar7);
              pbVar3 = std::operator<<(pbVar3,pcVar4);
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_fc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_134);
              uVar5 = thunk_FUN_0048a302(abStack_70);
              thunk_FUN_00481ee0(uVar5);
              thunk_FUN_0047e54e(uStack_34,auStack_14);
              puVar9 = auStack_38;
              thunk_FUN_0048a302(abStack_70);
              thunk_FUN_004838a3(puVar9);
              thunk_FUN_00480254();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_70);
            }
          }
          thunk_FUN_0042d3e9();
        }
        pbVar7 = abStack_54;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
      FUN_00604dbc();
      pbVar7 = pbStack_c + 0x1c;
    } while (pbVar7 != pbStack_28);
  }
  return;
}



// Function: FUN_004531b0
// Address: 004531b0


/* WARNING: Removing unreachable block (ram,0x00453430) */
/* WARNING: Removing unreachable block (ram,0x004533c4) */
/* WARNING: Removing unreachable block (ram,0x00453401) */
/* WARNING: Removing unreachable block (ram,0x00453412) */
/* WARNING: Removing unreachable block (ram,0x0045340d) */
/* WARNING: Removing unreachable block (ram,0x00453415) */
/* WARNING: Removing unreachable block (ram,0x00453459) */
/* WARNING: Removing unreachable block (ram,0x004534ea) */
/* WARNING: Removing unreachable block (ram,0x004534e5) */
/* WARNING: Removing unreachable block (ram,0x004534ed) */
/* WARNING: Removing unreachable block (ram,0x00453528) */
/* WARNING: Removing unreachable block (ram,0x0045352a) */
/* WARNING: Removing unreachable block (ram,0x00453531) */
/* WARNING: Removing unreachable block (ram,0x00453533) */
/* WARNING: Removing unreachable block (ram,0x00453546) */
/* WARNING: Removing unreachable block (ram,0x00453542) */
/* WARNING: Removing unreachable block (ram,0x00453548) */
/* WARNING: Removing unreachable block (ram,0x00453550) */
/* WARNING: Removing unreachable block (ram,0x0045354c) */
/* WARNING: Removing unreachable block (ram,0x00453552) */
/* WARNING: Removing unreachable block (ram,0x00453581) */
/* WARNING: Removing unreachable block (ram,0x00453591) */
/* WARNING: Removing unreachable block (ram,0x0045342a) */
/* WARNING: Removing unreachable block (ram,0x004533e4) */
/* WARNING: Removing unreachable block (ram,0x004533ea) */
/* WARNING: Removing unreachable block (ram,0x004533f0) */
/* WARNING: Removing unreachable block (ram,0x004533ff) */
/* WARNING: Removing unreachable block (ram,0x0045343f) */

void __fastcall FUN_004531b0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  uint uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_23c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bc [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_184 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [276];
  
  pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_1 + 0x7a0);
  for (pbVar9 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (param_1 + 0x79c); pbVar9 != pbVar1; pbVar9 = pbVar9 + 0x1c) {
    FUN_00583840();
    FUN_00580eb0();
    cVar3 = FUN_00583a20();
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_184,"BFMainNewRend\\Setup.cpp");
      iVar4 = FUN_005821a0();
      pbVar8 = pbVar9;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "No contentCrc32.con file for mod ");
      std::operator<<(pbVar5,pbVar8);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184);
      pbVar8 = local_168;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8);
      cVar3 = FUN_00583960();
      while (cVar3 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_23c);
        FUN_0044c430(0);
        uVar10 = 0;
        pcVar2 = " ";
        do {
          pcVar7 = pcVar2;
          pcVar2 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(local_1d8," ",0,(uint)(pcVar7 + -0x8c391c));
        if (uVar6 != *(uint *)npos_exref) {
          do {
            if (uVar10 != uVar6) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              substr(local_1d8,(uint)local_14c,uVar10);
              FUN_0040f5d0();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_14c);
              uVar10 = uVar6;
            }
            uVar10 = uVar10 + 1;
            pcVar2 = " ";
            do {
              pcVar7 = pcVar2;
              pcVar2 = pcVar7 + 1;
            } while (*pcVar7 != '\0');
            uVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find(local_1d8," ",uVar10,(uint)(pcVar7 + -0x8c391c));
          } while (uVar6 != *(uint *)npos_exref);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (local_1d8,(uint)local_114,uVar10);
        FUN_0040f5d0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
        cVar3 = FUN_00583960();
      }
      pbVar8 = local_1d8;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc);
    FUN_00583850();
  }
  return;
}



// Function: FUN_00447bc0
// Address: 00447bc0


void __fastcall FUN_00447bc0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char ****ppppcVar8;
  char *pcVar9;
  undefined4 ****ppppuVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 ****ppppuVar13;
  undefined4 ****ppppuVar14;
  undefined4 *puVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [4];
  undefined4 ***local_dc [5];
  uint local_c8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [4];
  undefined4 ***local_c0 [5];
  uint local_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [4];
  char ***local_a4 [5];
  uint local_90;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [4];
  char ***local_88 [5];
  uint local_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [4];
  undefined4 ***local_6c [5];
  uint local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00583840();
  if (*(uint *)(param_1 + 0x7ec) < 0x10) {
    iVar4 = param_1 + 0x7d8;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x7d8);
  }
  FUN_00580eb0(local_a8,"getcrc-%s.bat",iVar4);
  if (local_90 < 0x10) {
    local_a4[0] = (char ***)local_a4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_e0,(char *)local_a4[0]);
  cVar2 = FUN_00583a20(local_e0,3,2,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  if (cVar2 != '\0') {
    piVar5 = (int *)(DAT_00a6bd20 + 0xc);
    puVar1 = (undefined4 *)*piVar5;
    if (puVar1 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*puVar1;
    }
    if (puVar12 != puVar1) {
      do {
        iVar4 = puVar12[2];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar4 + 0x9c));
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_005810a0();
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_005810a0();
        bVar3 = std::operator!=(pbVar7,pbVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        if (bVar3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_8c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(iVar4 + 0x1c));
          ppppcVar8 = (char ****)local_88[0];
          if (local_74 < 0x10) {
            ppppcVar8 = local_88;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_e0,(char *)ppppcVar8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
          puVar1 = *(undefined4 **)(iVar4 + 0x78);
          if (puVar1 == (undefined4 *)0x0) {
            puVar15 = (undefined4 *)0x0;
          }
          else {
            puVar15 = (undefined4 *)*puVar1;
          }
          if (puVar15 != puVar1) {
            do {
              if ((uint)puVar15[8] < 0x10) {
                pcVar9 = (char *)(puVar15 + 3);
              }
              else {
                pcVar9 = (char *)puVar15[3];
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_70,pcVar9);
              ppppuVar14 = (undefined4 ****)local_c0[0];
              if (local_ac < 0x10) {
                ppppuVar14 = local_c0;
              }
              ppppuVar13 = (undefined4 ****)local_6c[0];
              if (local_58 < 0x10) {
                ppppuVar13 = local_6c;
              }
              ppppuVar10 = (undefined4 ****)local_dc[0];
              if (local_c8 < 0x10) {
                ppppuVar10 = local_dc;
              }
              uVar11 = FUN_00580eb0(local_1c,
                                    "BF1942.exe +getContentCRC 1 +hostServer 1 +restart 1 +level %s +gamePlayMode %s +game %s\n"
                                    ,ppppuVar10,ppppuVar13,ppppuVar14);
              FUN_005839f0(uVar11);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_70);
              puVar15 = (undefined4 *)*puVar15;
            } while (puVar15 != *(undefined4 **)(iVar4 + 0x78));
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
        }
        puVar12 = (undefined4 *)*puVar12;
      } while (puVar12 != (undefined4 *)*piVar5);
    }
    *(undefined1 *)(param_1 + 0x14d) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
    FUN_00583850();
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  FUN_00583850();
  return;
}



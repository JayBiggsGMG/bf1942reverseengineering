/*
 * Program: BF1942_r.exe
 * Function: FUN_0047aa68
 * Entry: 0047aa68
 * Naming: address-based
 */


void FUN_0047aa68(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char ***pppcVar6;
  char *pcVar7;
  undefined4 ***pppuVar8;
  undefined4 uVar9;
  int in_ECX;
  undefined4 *puVar10;
  undefined4 ***pppuVar11;
  undefined4 ***pppuVar12;
  int *piVar13;
  undefined4 *puVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [4];
  char **local_9c [5];
  uint local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [4];
  undefined4 **local_80 [5];
  uint local_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [4];
  char **local_64 [5];
  uint local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [4];
  undefined4 **local_48 [5];
  uint local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [4];
  undefined4 **local_2c [5];
  uint local_18;
  int *local_14;
  int local_10;
  char local_5;
  
  local_10 = in_ECX;
  FUN_00604db6();
  if (*(uint *)(in_ECX + 0x7ec) < 0x10) {
    iVar3 = in_ECX + 0x7d8;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x7d8);
  }
  FUN_00601cbf(local_68,"getcrc-%s.bat",iVar3);
  if (local_50 < 0x10) {
    local_64[0] = (char **)local_64;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,(char *)local_64[0]);
  cVar2 = FUN_00605358(local_30,3,2,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    FUN_00604dbc();
  }
  else {
    piVar13 = (int *)(DAT_00d16f88 + 0xc);
    puVar1 = (undefined4 *)*piVar13;
    if (puVar1 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10 = (undefined4 *)*puVar1;
    }
    local_14 = piVar13;
    if (puVar10 != puVar1) {
      do {
        iVar3 = puVar10[2];
        thunk_FUN_0046fffb(local_4c);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601e66();
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601e66();
        local_5 = std::operator!=(pbVar5,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
        if (local_5 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_a0,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(iVar3 + 0x1c));
          pppcVar6 = (char ***)local_9c[0];
          if (local_88 < 0x10) {
            pppcVar6 = local_9c;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,(char *)pppcVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
          puVar1 = *(undefined4 **)(iVar3 + 0x78);
          if (puVar1 == (undefined4 *)0x0) {
            puVar14 = (undefined4 *)0x0;
          }
          else {
            puVar14 = (undefined4 *)*puVar1;
          }
          if (puVar14 != puVar1) {
            do {
              if ((uint)puVar14[8] < 0x10) {
                pcVar7 = (char *)(puVar14 + 3);
              }
              else {
                pcVar7 = (char *)puVar14[3];
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_84,pcVar7);
              pppuVar12 = (undefined4 ***)local_48[0];
              if (local_34 < 0x10) {
                pppuVar12 = local_48;
              }
              pppuVar11 = (undefined4 ***)local_80[0];
              if (local_6c < 0x10) {
                pppuVar11 = local_80;
              }
              pppuVar8 = (undefined4 ***)local_2c[0];
              if (local_18 < 0x10) {
                pppuVar8 = local_2c;
              }
              uVar9 = FUN_00601cbf(local_f4,
                                   "BF1942_r.exe +getContentCRC 1 +hostServer 1 +restart 1 +level %s +gamePlayMode %s +game %s\n"
                                   ,pppuVar8,pppuVar11,pppuVar12);
              FUN_00605306(uVar9);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_84);
              puVar14 = (undefined4 *)*puVar14;
            } while (puVar14 != *(undefined4 **)(iVar3 + 0x78));
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          piVar13 = local_14;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        }
        puVar10 = (undefined4 *)*puVar10;
      } while (puVar10 != (undefined4 *)*piVar13);
    }
    *(undefined1 *)(local_10 + 0x14d) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    FUN_00604dbc();
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047aa68
 * Entry: 00407ef0
 * Naming: address-based
 */


void thunk_FUN_0047aa68(void)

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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [4];
  char **appcStack_9c [5];
  uint uStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [4];
  undefined4 **appuStack_80 [5];
  uint uStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [4];
  char **appcStack_64 [5];
  uint uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [4];
  undefined4 **appuStack_48 [5];
  uint uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [4];
  undefined4 **appuStack_2c [5];
  uint uStack_18;
  int *piStack_14;
  int iStack_10;
  char cStack_5;
  
  iStack_10 = in_ECX;
  FUN_00604db6();
  if (*(uint *)(in_ECX + 0x7ec) < 0x10) {
    iVar3 = in_ECX + 0x7d8;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x7d8);
  }
  FUN_00601cbf(abStack_68,"getcrc-%s.bat",iVar3);
  if (uStack_50 < 0x10) {
    appcStack_64[0] = (char **)appcStack_64;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_30,(char *)appcStack_64[0]);
  cVar2 = FUN_00605358(abStack_30,3,2,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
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
    piStack_14 = piVar13;
    if (puVar10 != puVar1) {
      do {
        iVar3 = puVar10[2];
        thunk_FUN_0046fffb(abStack_4c);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601e66();
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601e66();
        cStack_5 = std::operator!=(pbVar5,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
        if (cStack_5 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_a0,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(iVar3 + 0x1c));
          pppcVar6 = (char ***)appcStack_9c[0];
          if (uStack_88 < 0x10) {
            pppcVar6 = appcStack_9c;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_30,(char *)pppcVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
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
                        (abStack_84,pcVar7);
              pppuVar12 = (undefined4 ***)appuStack_48[0];
              if (uStack_34 < 0x10) {
                pppuVar12 = appuStack_48;
              }
              pppuVar11 = (undefined4 ***)appuStack_80[0];
              if (uStack_6c < 0x10) {
                pppuVar11 = appuStack_80;
              }
              pppuVar8 = (undefined4 ***)appuStack_2c[0];
              if (uStack_18 < 0x10) {
                pppuVar8 = appuStack_2c;
              }
              uVar9 = FUN_00601cbf(abStack_f4,
                                   "BF1942_r.exe +getContentCRC 1 +hostServer 1 +restart 1 +level %s +gamePlayMode %s +game %s\n"
                                   ,pppuVar8,pppuVar11,pppuVar12);
              FUN_00605306(uVar9);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_f4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_84);
              puVar14 = (undefined4 *)*puVar14;
            } while (puVar14 != *(undefined4 **)(iVar3 + 0x78));
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
          piVar13 = piStack_14;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
        }
        puVar10 = (undefined4 *)*puVar10;
      } while (puVar10 != (undefined4 *)*piVar13);
    }
    *(undefined1 *)(iStack_10 + 0x14d) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
    FUN_00604dbc();
  }
  return;
}



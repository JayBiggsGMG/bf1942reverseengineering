// Function: FUN_0067f230
// Address: 0067f230


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0067f230(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_ESI;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5dc [8];
  char acStack_5d4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5b8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5a8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_588 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_56c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_550 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_548 [20];
  char acStack_534 [260];
  undefined1 uStack_430;
  byte abStack_42f [7];
  undefined1 auStack_428 [16];
  byte abStack_418 [1028];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*DAT_0095f8d4 + 0x7c))("Textures/TerrainPalette");
  pcVar5 = (char *)std::operator+(abStack_5a8,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_0097321c);
  std::operator+(abStack_5c4,pcVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5a8);
  iVar15 = *DAT_009a2380;
  uVar23 = 0;
  uVar22 = 0;
  uVar21 = 2;
  uVar6 = std::operator+(abStack_5a8,(char *)abStack_5c4);
  piVar7 = (int *)(**(code **)(iVar15 + 0xc))(uVar6,uVar21,uVar22,uVar23);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5b8);
  if (piVar7 == (int *)0x0) {
    iVar15 = *DAT_009a2380;
    uVar23 = 0;
    uVar22 = 0;
    uVar21 = 2;
    uVar6 = std::operator+(abStack_548,acStack_5d4);
    piVar7 = (int *)(**(code **)(iVar15 + 0xc))(uVar6,uVar21,uVar22,uVar23);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_550);
    unaff_ESI = piVar7;
    if (piVar7 == (int *)0x0) {
      iVar15 = 0;
      puVar10 = &DAT_00a5b39c;
      do {
        puVar10[-1] = 0;
        *puVar10 = 0;
        fVar4 = (float)iVar15 * _DAT_008d5bc8;
        puVar10[2] = 0x3f800000;
        iVar15 = iVar15 + 1;
        puVar11 = puVar10 + 4;
        puVar10[1] = fVar4;
        puVar10 = puVar11;
      } while ((int)puVar11 < 0xa5c39c);
    }
    else {
      (**(code **)(*piVar7 + 0xc))(&uStack_430,0x300);
      pbVar16 = abStack_42f;
      pfVar9 = (float *)&DAT_00a5b39c;
      do {
        bVar1 = *pbVar16;
        bVar2 = pbVar16[1];
        fVar4 = (float)pbVar16[-1] * _DAT_008d5bc8;
        pfVar9[2] = 1.0;
        pfVar9[1] = fVar4;
        pfVar8 = pfVar9 + 4;
        pbVar16 = pbVar16 + 3;
        *pfVar9 = (float)bVar1 * _DAT_008d5bc8;
        pfVar9[-1] = (float)bVar2 * _DAT_008d5bc8;
        pfVar9 = pfVar8;
      } while ((int)pfVar8 < 0xa5c39c);
    }
  }
  else {
    (**(code **)(*piVar7 + 0xc))(auStack_428,0x418);
    pfVar9 = (float *)&DAT_00a5b39c;
    pbVar16 = abStack_418 + 1;
    do {
      bVar1 = *pbVar16;
      bVar2 = pbVar16[1];
      pfVar8 = pfVar9 + 4;
      pfVar9[1] = (float)pbVar16[-1] * _DAT_008d5bc8;
      bVar3 = pbVar16[2];
      *pfVar9 = (float)bVar1 * _DAT_008d5bc8;
      pfVar9[-1] = (float)bVar2 * _DAT_008d5bc8;
      pfVar9[2] = (float)bVar3 * _DAT_008d5bc8;
      pfVar9 = pfVar8;
      pbVar16 = pbVar16 + 4;
    } while ((int)pfVar8 < 0xa5c39c);
  }
  pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x38))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffa08,pbVar12);
  uVar13 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xfffffa08,"/",*(uint *)npos_exref);
  if (uVar13 == *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffa08,"\\",*(uint *)npos_exref);
  }
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffa08,(uint)abStack_5a4,0);
  pcVar5 = (char *)std::operator+(abStack_56c,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_0097321c);
  std::operator+(abStack_588,pcVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_56c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5a4);
  FUN_00583a20(abStack_588,0,2,0);
  iVar15 = *(int *)(param_1 + 8);
  iVar14 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x50))();
  uVar13 = *(int *)(iVar15 + 0xa4) - iVar14;
  iVar15 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x50))();
  if (iVar15 < 0) {
    iVar15 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x50))();
    uVar13 = iVar15 + *(int *)(*(int *)(param_1 + 8) + 0xa4);
  }
  iVar15 = *(int *)(param_1 + 8);
  iVar14 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x58))();
  uVar17 = *(int *)(iVar15 + 0xa4) - iVar14;
  iVar15 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x58))();
  if (iVar15 < 0) {
    iVar15 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x58))();
    uVar17 = iVar15 + *(int *)(*(int *)(param_1 + 8) + 0xa4);
  }
  iVar15 = *(int *)(param_1 + 8);
  uVar18 = *(uint *)(iVar15 + 0xa4);
  uVar24 = 0;
  if (uVar18 != 0) {
    do {
      uVar19 = 0;
      if (uVar18 != 0) {
        do {
          iVar15 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x50))();
          iVar14 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x58))();
          uVar20 = uVar24 - iVar14;
          iVar14 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x50))();
          uVar18 = uVar19 - iVar15;
          if (iVar14 < 0) {
            uVar18 = uVar19;
          }
          iVar15 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x58))();
          if (iVar15 < 0) {
            uVar20 = uVar24;
          }
          if ((((-1 < (int)uVar18) && (-1 < (int)uVar20)) && (uVar19 < uVar13)) && (uVar24 < uVar17)
             ) {
            pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x38))
                                   (uVar18,uVar20);
            pcVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar12);
            sprintf(acStack_534,"%s%0.2dx%0.2d",pcVar5);
            FUN_0067e940(acStack_534,
                         *(int *)(*(int *)(param_1 + 8) + 0x124) +
                         ((uVar24 << ((byte)*(undefined4 *)(*(int *)(param_1 + 8) + 0xa8) & 0x1f)) +
                         uVar19) * 0x28,uStack_14,uStack_10);
            uVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_5a4,acStack_534);
            uVar21 = FUN_00474ca0(uVar6);
            FUN_00697530(uVar21,uVar6);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_5a4);
          }
          iVar15 = *(int *)(param_1 + 8);
          uVar19 = uVar19 + 1;
          piVar7 = unaff_ESI;
        } while (uVar19 < *(uint *)(iVar15 + 0xa4));
      }
      iVar15 = *(int *)(param_1 + 8);
      uVar18 = *(uint *)(iVar15 + 0xa4);
      uVar24 = uVar24 + 1;
    } while (uVar24 < uVar18);
  }
  FUN_00583870();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_588);
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffa08);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5dc);
  return;
}



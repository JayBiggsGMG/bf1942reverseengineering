// Function: FUN_0067ff50
// Address: 0067ff50


/* WARNING: Removing unreachable block (ram,0x006803dc) */
/* WARNING: Removing unreachable block (ram,0x006803e8) */
/* WARNING: Removing unreachable block (ram,0x006803e4) */
/* WARNING: Removing unreachable block (ram,0x006803ea) */
/* WARNING: Removing unreachable block (ram,0x006803ee) */
/* WARNING: Removing unreachable block (ram,0x006803f0) */
/* WARNING: Removing unreachable block (ram,0x006803f9) */
/* WARNING: Removing unreachable block (ram,0x0068040e) */
/* WARNING: Removing unreachable block (ram,0x00680402) */
/* WARNING: Removing unreachable block (ram,0x00680408) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0067ff50(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  byte bVar11;
  int iVar12;
  float fVar13;
  uint unaff_ESI;
  float *pfVar14;
  int iVar15;
  uint uStack_e8;
  uint uStack_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  uint uStack_d0;
  float *pfStack_c4;
  uint uStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float *pfStack_b0;
  float fStack_ac;
  float *pfStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 uStack_70;
  float fStack_64;
  float afStack_5c [2];
  float *pfStack_54;
  float fStack_50;
  float fStack_4c;
  float afStack_48 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  pfVar2 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 8) + 4) + 0x1c))();
  iVar3 = *(int *)(param_1 + 8);
  pfVar14 = afStack_5c;
  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar14 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar14 = pfVar14 + 1;
  }
  fVar1 = afStack_48[0] - (float)pfStack_54;
  fStack_a4 = (float)*(int *)(iVar3 + 0xa4);
  if (*(int *)(iVar3 + 0xa4) < 0) {
    fStack_a4 = fStack_a4 + _DAT_008c40a0;
  }
  fStack_a4 = _DAT_008c53c8 / fStack_a4;
  fStack_ac = (fStack_50 - afStack_5c[0]) * fStack_a4;
  pfStack_a8 = (float *)((fStack_4c - afStack_5c[1]) * fStack_a4);
  fStack_a4 = fVar1 * fStack_a4;
  pfStack_c4 = pfStack_54;
  fStack_d8 = (float)(**(code **)(**(int **)(iVar3 + 0x14) + 0x50))();
  iVar3 = *(int *)(param_1 + 8);
  iVar12 = (**(code **)(**(int **)(iVar3 + 0x14) + 0x50))();
  uStack_c0 = *(int *)(iVar3 + 0xa4) - iVar12;
  iVar3 = (**(code **)(**(int **)(iVar3 + 0x14) + 0x50))();
  if (iVar3 < 0) {
    fStack_d8 = 0.0;
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x50))();
    uStack_c0 = iVar3 + *(int *)(*(int *)(param_1 + 8) + 0xa4);
  }
  uStack_d0 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x58))();
  iVar3 = *(int *)(param_1 + 8);
  iVar12 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x58))();
  fStack_b8 = (float)(*(int *)(iVar3 + 0xa4) - iVar12);
  iVar3 = (**(code **)(**(int **)(iVar3 + 0x14) + 0x58))();
  if (iVar3 < 0) {
    uStack_d0 = 0;
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x58))();
    fStack_b8 = (float)(iVar3 + *(int *)(*(int *)(param_1 + 8) + 0xa4));
  }
  FUN_00583840();
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x14) + 0x38))();
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,"/",*(uint *)npos_exref);
  if (uVar4 == *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
              (this,"\\",*(uint *)npos_exref);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (this,(uint)&fStack_94,0);
  pcVar5 = (char *)std::operator+(abStack_1c,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_0097321c);
  std::operator+(abStack_38,pcVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &fStack_94);
  piVar6 = (int *)(**(code **)(*DAT_009a2380 + 0xc))(abStack_38,2,0,0);
  puVar7 = (undefined4 *)FUN_0045baf0(0x10);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = puVar7;
  }
  if (puVar7 + 1 != (undefined4 *)0x0) {
    puVar7[1] = puVar7;
  }
  if (piVar6 != (int *)0x0) {
    while (iVar3 = (**(code **)(*piVar6 + 0x18))(), iVar3 != 0) {
      FUN_0061abf0();
      FUN_0061abf0();
      uStack_c0 = unaff_ESI >> 0x18;
      uVar10 = puVar7[1];
      puVar8 = (undefined4 *)FUN_0045baf0(0x10);
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = puVar7;
        puVar8[1] = uVar10;
        puVar8[2] = unaff_ESI >> 0x10 & 0xff;
        puVar8[3] = uStack_c0;
      }
      FUN_0078bce0(1);
      puVar7[1] = puVar8;
      *(undefined4 **)puVar8[1] = puVar8;
    }
  }
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(iVar3 + 0xa4);
  uStack_e4 = 0;
  if (uVar4 != 0) {
    pfVar2 = (float *)FUN_0040caf0(2);
    pfStack_c4 = (float *)FUN_0040caf0(0);
    pfStack_a8 = (float *)FUN_0040caf0(0);
    iVar12 = -uStack_e8;
    do {
      fVar13 = 0.0;
      if (uVar4 != 0) {
        pfStack_b0 = (float *)FUN_0040caf0(2);
        iVar15 = -(int)fVar1;
        do {
          fStack_98 = fStack_dc + fStack_bc;
          fStack_a4 = fStack_dc;
          fStack_94 = fStack_b8 + fStack_d8;
          fStack_a0 = fStack_d8;
          fStack_90 = fStack_b4 + fStack_d4;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_70 = 0;
          uStack_84 = 1;
          iStack_78 = iVar12;
          iStack_74 = iVar15;
          (**(code **)(**(int **)(iVar3 + 0x14) + 0xa0))();
          uVar4 = FUN_00804af0();
          uVar9 = FUN_00804af0();
          bVar11 = 0;
          while (uVar4 = uVar4 >> 1, uVar4 != 0) {
            bVar11 = bVar11 + 1;
          }
          iStack_80 = 1 << (bVar11 & 0x1f);
          bVar11 = 0;
          while (uVar9 = uVar9 >> 1, uVar9 != 0) {
            bVar11 = bVar11 + 1;
          }
          iStack_7c = 1 << (bVar11 & 0x1f);
          if ((((*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x124) +
                          (((int)fVar13 <<
                           ((byte)*(undefined4 *)(*(int *)(param_1 + 8) + 0xa8) & 0x1f)) + uStack_e4
                          ) * 0x28 + 0x14) != 0) && (uStack_e8 <= uStack_e4)) &&
              (uStack_e4 < uStack_d0)) &&
             (((uint)fVar1 <= (uint)fVar13 && ((uint)fVar13 < (uint)afStack_5c[1])))) {
            FUN_0067fe50(&fStack_a4);
          }
          fVar13 = (float)((int)fVar13 + 1);
          iVar15 = iVar15 + 1;
          *pfVar2 = *pfVar2 + *pfStack_b0;
          iVar3 = *(int *)(param_1 + 8);
        } while ((uint)fVar13 < (uint)*(float *)(iVar3 + 0xa4));
      }
      *pfVar2 = fStack_64;
      *pfStack_c4 = *pfStack_a8 + *pfStack_c4;
      iVar3 = *(int *)(param_1 + 8);
      uVar4 = *(uint *)(iVar3 + 0xa4);
      uStack_e4 = uStack_e4 + 1;
      iVar12 = iVar12 + 1;
    } while (uStack_e4 < uVar4);
  }
  if (puVar7 == (undefined4 *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *puVar7;
  }
  FUN_0078ffe0(&pfStack_c4,uVar10,puVar7);
  FUN_0045bb60(puVar7);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             afStack_48);
  FUN_00583850();
  return;
}



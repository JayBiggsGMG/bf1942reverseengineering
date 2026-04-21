// Function: FUN_006546e0
// Address: 006546e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006546e0(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 extraout_ST0_00;
  float fVar12;
  float fStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  char local_80 [104];
  int iStack_18;
  
  local_100 = 0x41800000;
  iVar10 = 0x121;
  if (*(int *)(param_2 + 0x50) == 1) {
    iVar10 = 0x51;
  }
  DAT_009c9fd4 = DAT_009c9fd4 + 1;
  sprintf(local_80,"WaterColorBlock%d",DAT_009c9fd4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,local_80);
  (**(code **)(*DAT_009a99d4 + 0x14))(local_b8,0,0,local_9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  uVar7 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,DAT_00959c58,iVar10);
  if (*(int **)(param_2 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x54) + 4))();
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  *(undefined4 *)(param_2 + 0x54) = uVar7;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  if (*(int *)(param_2 + 0x54) != 0) {
    iStack_110 = 0;
    do {
      cVar2 = (**(code **)(**(int **)(param_2 + 0x54) + 0xc))(&iStack_110,0,iVar10 << 2);
    } while (cVar2 == '\0');
    fVar1 = _DAT_008c53c8;
    if (*(int *)(param_2 + 0x50) == 1) {
      fStack_11c = 32.0;
      fVar1 = _DAT_008d5a38;
    }
    iStack_118 = 0;
    fVar1 = _DAT_008eb640 / fVar1;
    iStack_114 = 0;
    fVar12 = _DAT_008c41ac;
    if (_DAT_008c41ac < fVar1 != (_DAT_008c41ac == fVar1)) {
      do {
        iStack_10c = 0;
        if (_DAT_008c41ac < fVar1 != (_DAT_008c41ac == fVar1)) {
          uStack_fc = 0;
          puStack_f8 = (undefined4 *)FUN_0040caf0(1);
          fStack_f0 = fVar12 * fStack_11c;
          pfVar8 = (float *)FUN_0040caf0(2);
          pfVar9 = (float *)FUN_0040caf0(0);
          do {
            uVar3 = FUN_00804af0();
            uVar4 = FUN_00804af0();
            uVar5 = FUN_00804af0();
            uStack_108 = 0;
            uStack_104 = 0;
            local_100 = 0;
            *pfVar9 = (float)(extraout_ST0 * (float10)fStack_11c);
            iVar10 = (uint)CONCAT11(uVar4,uVar5) << 0x10;
            *puStack_f8 = 0;
            *pfVar8 = fStack_f0;
            FUN_0054f260(&uStack_108);
            fVar11 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(*pfVar9,*pfVar8);
            if (fVar11 <= (float10)*(float *)(param_1 + 0x1c)) {
              bVar6 = FUN_00804af0();
              fVar11 = extraout_ST0_00 / (float10)*(float *)(param_1 + 0x78);
              iVar10 = (uint)bVar6 << 0x10;
              if ((float10)_DAT_008c53c8 < fVar11) {
                fVar11 = (float10)_DAT_008c53c8;
              }
              fStack_d8 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x6c);
              fStack_ec = (float)(((float10)*(float *)(param_1 + 0x58) -
                                  (float10)*(float *)(param_1 + 100)) * fVar11);
              fStack_e8 = (float)(((float10)*(float *)(param_1 + 0x5c) -
                                  (float10)*(float *)(param_1 + 0x68)) * fVar11);
              FUN_0040caf0(0);
              uVar3 = FUN_00804af0();
              FUN_0040caf0(1);
              uVar4 = FUN_00804af0();
              iVar10 = CONCAT13(uVar4,(int3)iVar10);
              FUN_0040caf0(2);
              uVar5 = FUN_00804af0();
              uVar4 = (undefined1)((uint)iVar10 >> 0x10);
            }
            else {
              uVar4 = *(undefined1 *)(param_1 + 0x74);
              uVar5 = (undefined1)((uint)iVar10 >> 0x10);
            }
            *(uint *)(iStack_110 + iStack_118 * 4) =
                 CONCAT22(CONCAT11(uVar4,uVar3),CONCAT11((char)((uint)iVar10 >> 0x18),uVar5));
            iStack_118 = iStack_118 + 1;
            iStack_10c = iStack_10c + 1;
            fVar12 = (float)iStack_10c;
            if (iStack_10c < 0) {
              fVar12 = fVar12 + _DAT_008c40a0;
            }
            param_2 = iStack_18;
            iStack_f4 = iStack_10c;
          } while (fVar12 < fVar1 != (fVar12 == fVar1));
        }
        iStack_114 = iStack_114 + 1;
        fVar12 = (float)iStack_114;
        if (iStack_114 < 0) {
          fVar12 = fVar12 + _DAT_008c40a0;
        }
        iStack_f4 = iStack_114;
      } while (fVar12 < fVar1 != (fVar12 == fVar1));
    }
    (**(code **)(**(int **)(param_2 + 0x54) + 0x10))(1);
  }
  return;
}



// Function: FUN_00550f90
// Address: 00550f90


void FUN_00550f90(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  FILE *_File;
  float *pfVar9;
  int unaff_EBX;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  char *_Mode;
  float *local_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined1 auStack_d4 [4];
  int iStack_d0;
  int local_cc;
  undefined4 local_c8;
  uint local_c4;
  int iStack_c0;
  float *pfStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [2];
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 uStack_8c;
  undefined2 uStack_8b;
  undefined4 uStack_89;
  float fStack_85;
  float fStack_81;
  float fStack_7d;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  char acStack_54 [84];
  
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  piVar6 = (int *)(**(code **)(*DAT_009a9460 + 0x14))(param_1);
  if (((piVar6 == (int *)0x0) || (iVar7 = (**(code **)(*piVar6 + 0xc))(), iVar7 != DAT_00903574)) ||
     (cVar5 = FUN_005b01a0(auStack_d4), cVar5 == '\0')) {
    if (iStack_d0 != 0) {
      FUN_0045bb60(iStack_d0);
      return;
    }
  }
  else {
    pfStack_b8 = (float *)0x0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    if (iStack_d0 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (local_cc - iStack_d0) / 0xc;
    }
    FUN_00537f90(iVar7);
    FUN_0040d540();
    iVar7 = 0;
    for (uVar12 = 0; (iStack_d0 != 0 && (uVar12 < (uint)((local_cc - iStack_d0) / 0xc)));
        uVar12 = uVar12 + 1) {
      fStack_e8 = *(float *)(iStack_d0 + iVar7);
      fStack_e4 = *(float *)(iStack_d0 + 4 + iVar7);
      fStack_e0 = *(float *)(iStack_d0 + iVar7 + 8);
      FUN_004f1550(&fStack_e8);
      FUN_0054f260(iStack_d0 + iVar7);
      iVar7 = iVar7 + 0xc;
    }
    _Mode = "wb";
    pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    _File = fopen(pcVar8,_Mode);
    pcVar10 = fwrite_exref;
    if (_File == (FILE *)0x0) {
      if (pfStack_b8 != (float *)0x0) {
        FUN_0045bb60(pfStack_b8);
      }
    }
    else {
      auStack_ac[0] = 1;
      fwrite(auStack_ac,4,1,_File);
      iStack_a4 = 0;
      iStack_a0 = 0;
      uStack_9c = 0;
      iStack_c0 = 0;
      local_ec = pfStack_b8;
      iVar7 = iStack_d0;
      for (local_c4 = 0; (iVar7 != 0 && (local_c4 < (uint)((local_cc - iVar7) / 0xc)));
          local_c4 = local_c4 + 1) {
        uVar12 = 0;
        iVar11 = 0;
        while( true ) {
          iVar1 = *(int *)(unaff_EBX + 0x234);
          if ((iVar1 == 0) || ((uint)(*(int *)(unaff_EBX + 0x238) - iVar1 >> 5) <= uVar12))
          goto LAB_005512fe;
          FUN_00566e80(&fStack_e8,*(undefined4 *)(iVar1 + iVar11));
          fVar2 = fStack_e8 - *(float *)(iStack_d0 + iStack_c0);
          fVar4 = fStack_e4 - *(float *)(iStack_d0 + 4 + iStack_c0);
          fVar3 = fStack_e0 - *(float *)(iStack_d0 + 8 + iStack_c0);
          if (SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) < *(float *)(unaff_EBX + 0x240))
          break;
          uVar12 = uVar12 + 1;
          iVar11 = iVar11 + 0x20;
          iVar7 = iStack_d0;
        }
        fStack_98 = *local_ec;
        fStack_94 = local_ec[1];
        fStack_90 = local_ec[2];
        fStack_60 = *local_ec;
        fStack_5c = local_ec[1];
        uStack_8b = (undefined2)uVar12;
        fStack_58 = local_ec[2];
        iVar7 = uVar12 * 0x20 + *(int *)(unaff_EBX + 0x234);
        fVar2 = fStack_e4 - *(float *)(iVar7 + 0x18);
        uStack_8c = 1;
        uStack_89 = 0x3f800000;
        pfVar9 = (float *)FUN_0040caf0(1);
        fVar3 = local_ec[1] - fStack_e4;
        if (*pfVar9 <= fVar2) {
          fStack_64 = local_ec[2] - fStack_e0;
          fStack_85 = (*local_ec - fStack_e8) + *(float *)(iVar7 + 8);
          fStack_81 = fVar3 + *(float *)(iVar7 + 0xc);
          fStack_7d = fStack_64 + *(float *)(iVar7 + 0x10);
          fStack_68 = fVar3;
        }
        else {
          fStack_70 = local_ec[2] - fStack_e0;
          fStack_85 = (*local_ec - fStack_e8) - *(float *)(iVar7 + 8);
          fStack_81 = fVar3 - *(float *)(iVar7 + 0xc);
          fStack_7d = fStack_70 - *(float *)(iVar7 + 0x10);
          fStack_74 = fVar3;
        }
        FUN_00550860(&fStack_98);
        iVar7 = iStack_d0;
LAB_005512fe:
        local_ec = local_ec + 3;
        iStack_c0 = iStack_c0 + 0xc;
        pcVar10 = fwrite_exref;
      }
      if (iStack_a4 == 0) {
        iStack_dc = 0;
      }
      else {
        iStack_dc = (iStack_a0 - iStack_a4) / 0x1f;
      }
      (*pcVar10)(&iStack_dc,4,1,_File);
      iVar7 = 0;
      if (0 < iStack_dc) {
        iVar11 = iStack_a4 + 0xd;
        do {
          (*pcVar10)(iVar11 + -0xd,0xc,1,_File);
          (*pcVar10)(iVar11 + -1,1,1,_File);
          (*pcVar10)(iVar11,0x12,1,_File);
          iVar7 = iVar7 + 1;
          iVar11 = iVar11 + 0x1f;
        } while (iVar7 < iStack_dc);
      }
      iVar7 = 0;
      if (*(int *)(unaff_EBX + 0x234) == 0) {
        uStack_d8 = 0;
      }
      else {
        uStack_d8 = *(int *)(unaff_EBX + 0x238) - *(int *)(unaff_EBX + 0x234) >> 5;
      }
      (*pcVar10)(&uStack_d8,2,1,_File);
      if ((short)uStack_d8 != 0) {
        do {
          sprintf(acStack_54,"bone%d",iVar7);
          pcVar8 = acStack_54;
          do {
            cVar5 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar5 != '\0');
          (*pcVar10)(&stack0xffffff10,2,1,_File);
          (*pcVar10)(acStack_54,(uint)(pcVar8 + (1 - (int)(acStack_54 + 1))) & 0xffff,1,_File);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uStack_d8 & 0xffff));
      }
      fclose(_File);
      if (iStack_a4 != 0) {
        FUN_0045bb60(iStack_a4);
      }
      if (pfStack_b8 != (float *)0x0) {
        FUN_0045bb60(pfStack_b8);
      }
    }
    if (iStack_d0 != 0) {
      FUN_0045bb60(iStack_d0);
    }
  }
  return;
}



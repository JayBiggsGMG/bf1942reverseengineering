// Function: FUN_0053cdb0
// Address: 0053cdb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0053cdb0(int *param_1,int *param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  float *pfVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  float10 fVar18;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190 [2];
  int *piStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float local_170;
  float local_16c;
  float local_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  int local_150;
  int local_14c;
  float local_148;
  undefined4 local_144;
  undefined4 local_140;
  int *local_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  undefined4 local_100 [64];
  
  if (param_1[0x6d] != 0) {
    iVar9 = param_1[0x13];
    local_1a4 = 0.0;
    local_1a0 = 0.0;
    local_19c = 0.0;
    local_148 = 0.0;
    local_144 = 0;
    local_140 = 0;
    local_14c = iVar9;
    local_150 = FUN_00508de0();
    local_13c = *(int **)(local_150 + 0x60);
    if (param_4 == 0xffffffff) {
      pfVar13 = local_190;
      for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
        *pfVar13 = *param_3;
        param_3 = param_3 + 1;
        pfVar13 = pfVar13 + 1;
      }
    }
    else {
      puVar6 = (undefined4 *)FUN_00403db0();
      puVar17 = local_100;
      for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar17 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar17 = puVar17 + 1;
      }
      FUN_0040f660();
      FUN_0040d2e0(local_100,param_3);
    }
    if (*(char *)(iVar9 + 0x52f) == '\0') {
      local_1b8 = *(float *)(iVar9 + 0x4e4);
      local_19c = local_168 * local_1b8;
      local_1a0 = local_16c * local_1b8;
      local_1a4 = local_170;
    }
    else {
      local_1a4 = *(float *)(iVar9 + 0x4e4);
      local_1b8 = (float)param_1[0x9a];
      local_194 = local_168 * local_1a4;
      local_198 = local_16c * local_1a4;
      local_1a4 = local_170 * local_1a4;
      local_19c = local_194 * local_1b8;
      local_1a0 = local_198 * local_1b8;
      local_1b0 = local_1a4;
    }
    local_1a4 = local_1a4 * local_1b8;
    if (_DAT_008c409c < (float)param_1[0x6a]) {
      iVar15 = (**(code **)(*DAT_0095f8d4 + 0xa0))();
      fVar1 = (float)param_1[0x6a];
      uVar16 = iVar15 + param_4 & 0x3ff;
      param_1[0x9d] = *(int *)(&DAT_009582a8 + uVar16 * 4) + uVar16 & 0x7fffffff;
      local_194 = (float)param_1[0x6a];
      uVar7 = FUN_004f56f0();
      local_198 = (float)(((int)(uVar7 | 0x80) >> 7) + 1);
      uVar7 = uVar16 + 0x200;
      fVar1 = (local_194 - -fVar1) * (float)(int)local_198 * _DAT_008ea534 + -fVar1;
      if (0x400 < uVar7) {
        uVar7 = uVar16 - 0x200;
      }
      fStack_1b4 = (float)param_1[0x6a];
      local_194 = -(float)param_1[0x6a];
      param_1[0x9d] = *(int *)(&DAT_009582a8 + uVar7 * 4) + uVar7 & 0x7fffffff;
      uVar7 = FUN_004f56f0();
      local_198 = (float)(((int)(uVar7 | 0x80) >> 7) + 1);
      fVar2 = (fStack_1b4 - local_194) * (float)(int)local_198 * _DAT_008ea534 + local_194;
      fVar4 = *(float *)(iVar9 + 0x4e4) * _DAT_008c409c;
      fVar3 = *(float *)(iVar9 + 0x4e4) * _DAT_008c409c;
      fStack_1b4 = fVar3 * local_190[1];
      local_1b0 = fVar3 * local_190[0];
      local_1a4 = local_1b0 * fVar2 + fVar4 * fStack_180 * fVar1 + local_1a4;
      local_1a0 = local_1a0 + fStack_17c * fVar4 * fVar1 + fStack_1b4 * fVar2;
      local_19c = local_19c + fStack_178 * fVar4 * fVar1 + (float)piStack_188 * fVar3 * fVar2;
    }
    pfVar13 = (float *)(iVar9 + 0x4d8);
    local_148 = *pfVar13;
    local_144 = *(undefined4 *)(iVar9 + 0x4dc);
    local_140 = *(undefined4 *)(iVar9 + 0x4e0);
    if (((*pfVar13 != _DAT_008c41ac) || (*(float *)(iVar9 + 0x4dc) != _DAT_008c41ac)) ||
       (*(float *)(iVar9 + 0x4e0) != _DAT_008c41ac)) {
      FUN_00440670(pfVar13,&local_148);
    }
    if (param_4 == 0xffffffff) {
      fVar1 = *(float *)(iVar9 + 0x370);
      fVar2 = *(float *)(iVar9 + 0x36c);
      local_1b0 = fVar2 * fStack_180 + local_170 * fVar1 + fStack_160;
      fStack_1ac = fStack_17c * fVar2 + local_16c * fVar1 + fStack_15c;
      fStack_1a8 = local_168 * fVar1 + fStack_158 + fStack_178 * fVar2;
      fVar1 = *(float *)(iVar9 + 0x368);
    }
    else {
      iVar15 = *(int *)(iVar9 + 0x378);
      iVar8 = param_4 * 0xc;
      fVar2 = *(float *)(iVar15 + 8 + iVar8) + *(float *)(iVar9 + 0x370);
      fVar1 = *(float *)(iVar15 + 4 + iVar8) + *(float *)(iVar9 + 0x36c);
      local_1b0 = fVar1 * fStack_180 + local_170 * fVar2 + fStack_160;
      fStack_1ac = fStack_17c * fVar1 + local_16c * fVar2 + fStack_15c;
      fStack_1a8 = local_168 * fVar2 + fStack_158 + fStack_178 * fVar1;
      fVar1 = *(float *)(iVar9 + 0x368) + *(float *)(iVar15 + iVar8);
    }
    local_198 = (float)piStack_188 * fVar1;
    fStack_1b4 = local_190[1] * fVar1;
    local_1b0 = fVar1 * local_190[0] + local_1b0;
    fStack_1ac = fStack_1ac + fStack_1b4;
    iVar9 = param_1[0x75];
    fStack_1a8 = fStack_1a8 + local_198;
    fStack_160 = local_1b0;
    fStack_15c = fStack_1ac;
    fStack_158 = fStack_1a8;
    if ((iVar9 != 0) && (param_1[0x76] - iVar9 >> 2 != 0)) {
      (**(code **)(**(int **)(iVar9 + param_4 * 4) + 0x98))(0,param_2);
    }
    iVar9 = param_1[0x79];
    if ((iVar9 != 0) && (param_1[0x7a] - iVar9 >> 2 != 0)) {
      if ((iVar9 == 0) || ((uint)(param_1[0x7a] - iVar9 >> 2) <= param_4)) {
        if (param_4 == 0xffffffff) {
          (**(code **)(**(int **)param_1[0x79] + 0x28))(0,2);
        }
      }
      else {
        (**(code **)(**(int **)(iVar9 + param_4 * 4) + 0x28))(0,2);
      }
    }
    iVar9 = (**(code **)(*(int *)param_1[0x6d] + 0xc))();
    if (iVar9 == DAT_008de478) {
      (**(code **)(*param_2 + 0x38))();
      iVar9 = FUN_00508de0();
      if (iVar9 == local_150) {
        piVar10 = (int *)(**(code **)(*DAT_0095f8d4 + 0x48))
                                   (param_1[0x6d],fStack_160,fStack_15c,fStack_158,local_170,
                                    local_16c,local_168);
        (**(code **)(*piVar10 + 0x40))(&fStack_1ac);
        iVar9 = FUN_00406a20();
        (**(code **)(*DAT_0095f8d4 + 0x70))(iVar9,1);
        (**(code **)(*DAT_0095f8d4 + 0x6c))(iVar9,piVar10,0,1);
        *(float *)(iVar9 + 0xcc) = (float)_DAT_009a2160;
        iVar15 = (**(code **)(*piStack_188 + 8))(DAT_008dcbe8);
        *(undefined4 *)(iVar9 + 0x9c) = *(undefined4 *)(iVar15 + 0x48);
      }
    }
    else {
      piVar10 = (int *)param_1[0x73];
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)FUN_00539d40(param_1[0x6d]);
      }
      else {
        uVar11 = (**(code **)(*piVar10 + 8))(DAT_008dcbe8);
        (**(code **)(*param_1 + 0x80))(uVar11);
        param_1[0x73] = 0;
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 8))(DAT_008dcbe8);
        }
        cVar5 = FUN_004b7760();
        if (cVar5 != '\0') {
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 8))(DAT_008dcbe8);
          }
          FUN_004b7910();
        }
      }
      (**(code **)(*piVar10 + 0x40))(local_190);
      iVar9 = (**(code **)(*(int *)piVar10[0x13] + 0xc))();
      if ((iVar9 == DAT_008dcd18) && (param_2 != (int *)0x0)) {
        iVar9 = (**(code **)(*param_2 + 0x44))();
        piVar10[0x48] = iVar9;
        piVar10[0x51] = param_2[0x2b];
        piVar10[0x53] = (int)fStack_160;
        piVar10[0x54] = (int)fStack_15c;
        piVar10[0x55] = (int)fStack_158;
        piVar10[0x57] = *(int *)(local_14c + 0x4e4);
        iVar9 = (**(code **)(*param_2 + 0x38))();
        iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))();
        if (iVar9 == DAT_008dcd10) {
          piVar12 = (int *)param_1[0x13];
        }
        else {
          (**(code **)(*param_2 + 0x38))();
          iVar9 = FUN_00508de0();
          piVar12 = *(int **)(iVar9 + 0x4c);
        }
        iVar9 = (**(code **)(*piVar12 + 0x1c))();
        piVar10[0x56] = iVar9;
        FUN_00406a20(iVar9);
        FUN_00408e20(iVar9);
      }
      piVar12 = (int *)FUN_00406840();
      if (piVar12 != (int *)0x0) {
        iVar9 = (**(code **)(*piVar12 + 0x34))();
        puVar6 = *(undefined4 **)(iVar9 + 4);
        if (puVar6 == (undefined4 *)0x0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          puVar17 = (undefined4 *)*puVar6;
        }
        if (puVar17 != puVar6) {
          do {
            (**(code **)(*(int *)puVar17[2] + 0x30))(piVar10[0x12]);
            puVar17 = (undefined4 *)*puVar17;
          } while (puVar17 != *(undefined4 **)(iVar9 + 4));
        }
      }
      piVar12 = (int *)piVar10[0x18];
      if (piVar12 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138,"")
        ;
        iVar9 = FUN_005821a0(4,abStack_138,0,abStack_11c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "No physicsNodeComp!");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
      }
      else {
        if ((*(char *)(local_14c + 0x3fc) == '\x01') && (local_13c != (int *)0x0)) {
          pfVar13 = (float *)(**(code **)(*local_13c + 0x38))();
          local_1a4 = local_1a4 + *pfVar13;
          local_1a0 = local_1a0 + pfVar13[1];
          local_19c = local_19c + pfVar13[2];
          fVar18 = (float10)(**(code **)(*DAT_0097d770 + 0x14))();
          local_1a0 = (float)((float10)local_1a0 -
                             ((float10)_DAT_008d5a38 / (float10)DAT_00957640) * fVar18);
        }
        (**(code **)(*piVar12 + 0x40))(&local_1a4);
        fStack_1b4 = 0.0;
        local_1b0 = 0.0;
        fStack_1ac = 0.0;
        (**(code **)(*piVar12 + 0x50))(&fStack_1b4);
        (**(code **)(*piVar12 + 0x44))(&local_150);
      }
      if (DAT_00a897d0 != (int *)0x0) {
        (**(code **)(*DAT_00a897d0 + 0xc))(piVar10);
      }
    }
  }
  if (param_1[0xb4] == 0) {
    *(undefined1 *)((int)param_1 + 0x2c7) = 0;
    return;
  }
  puVar14 = (undefined1 *)FUN_005398f0();
  *puVar14 = 0;
  return;
}



// Function: FUN_005bb480
// Address: 005bb480


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005bb480(undefined4 param_1,undefined4 *param_2,float param_3)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  float unaff_EBX;
  undefined4 *unaff_EBP;
  uint uVar9;
  undefined4 *puVar10;
  float10 fVar11;
  double dVar12;
  undefined4 uStack_1b0;
  undefined4 *local_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *local_194;
  undefined4 *local_190;
  undefined4 *local_18c;
  undefined4 *local_184;
  undefined4 *local_180;
  undefined4 *local_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  piVar3 = (int *)FUN_0045baf0();
  uVar9 = 0;
  do {
    iVar4 = FUN_0045baf0();
    piVar3[uVar9] = iVar4;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 5);
  *(undefined1 *)*piVar3 = 0;
  *(undefined1 *)(*piVar3 + 4) = 0;
  *(undefined1 *)(*piVar3 + 1) = 1;
  *(undefined1 *)(*piVar3 + 2) = 1;
  *(undefined1 *)(*piVar3 + 3) = 1;
  *(undefined1 *)piVar3[1] = 1;
  *(undefined1 *)(piVar3[1] + 1) = 1;
  *(undefined1 *)(piVar3[1] + 2) = 1;
  *(undefined1 *)(piVar3[1] + 3) = 1;
  *(undefined1 *)(piVar3[1] + 4) = 1;
  *(undefined1 *)piVar3[2] = 1;
  *(undefined1 *)(piVar3[2] + 1) = 1;
  *(undefined1 *)(piVar3[2] + 2) = 1;
  *(undefined1 *)(piVar3[2] + 3) = 1;
  *(undefined1 *)(piVar3[2] + 4) = 1;
  *(undefined1 *)(piVar3[2] + 2) = 0;
  *(undefined1 *)piVar3[3] = 1;
  *(undefined1 *)(piVar3[3] + 1) = 1;
  *(undefined1 *)(piVar3[3] + 2) = 1;
  *(undefined1 *)(piVar3[3] + 3) = 1;
  *(undefined1 *)(piVar3[3] + 4) = 1;
  *(undefined1 *)(piVar3[4] + 1) = 1;
  *(undefined1 *)(piVar3[4] + 2) = 1;
  *(undefined1 *)(piVar3[4] + 3) = 1;
  *(undefined1 *)piVar3[4] = 0;
  uVar9 = DAT_009abdd8 & 1;
  *(undefined1 *)(piVar3[4] + 4) = 0;
  if (uVar9 == 0) {
    DAT_009abdd8 = DAT_009abdd8 | 1;
  }
  local_194 = (undefined4 *)0x0;
  local_190 = (undefined4 *)0x0;
  local_18c = (undefined4 *)0x0;
  local_184 = (undefined4 *)0x0;
  local_180 = (undefined4 *)0x0;
  local_17c = (undefined4 *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  if (DAT_009ab94c == '\0') goto LAB_005bc0d5;
  fVar11 = (float10)(**(code **)(*DAT_009a9458 + 0x68))();
  _DAT_009595d0 = (float)fVar11;
  if (DAT_009ab94d != '\0') {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_0095f8d4 + 0x7c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130,pbVar5)
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (abStack_130,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009abadc);
    piVar3 = (int *)(**(code **)(*DAT_009a945c + 8))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(&uStack_134,0,0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_134);
    piVar3 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
    puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x3c))();
    puVar10 = &DAT_009abd18;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  iVar4 = FUN_0040fad0();
  if (iVar4 == 0) {
    FUN_0040fad0();
    FUN_005b9ed0();
    FUN_0062ebd0();
    cVar2 = FUN_00630030();
    if (cVar2 != '\0') {
      FUN_0040fad0();
      cVar2 = FUN_005ba4d0();
      if (cVar2 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &DAT_009abaf8,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &DAT_009abaf8);
        DAT_009ab94e = 1;
        goto LAB_005bb6c1;
      }
    }
    DAT_009ab94c = '\0';
    goto LAB_005bc0d5;
  }
LAB_005bb6c1:
  puVar6 = local_1ac;
  puVar10 = &DAT_009abb18;
  for (iVar4 = 0x3c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar6 = &DAT_009abc08;
  for (iVar4 = 0x34; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  _DAT_009ab948 = param_3;
  piVar3 = (int *)(**(code **)(*DAT_009a2388 + 0x10))();
  if (piVar3 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130,"");
    iVar4 = FUN_005821a0(4,abStack_130,0,abStack_f8);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(abStack_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
  }
  _DAT_009ab940 = 20.0;
  _DAT_009ab944 = 20.0;
  if (((DAT_009abbf8 & 0x1000) != 0) && (_DAT_008c4220 < _DAT_009abb48)) {
    _DAT_009ab940 = 2.0;
    _DAT_009ab944 = 2.0;
  }
  if (((DAT_009abbf8 & 0x2000) != 0) && (_DAT_008c4220 < _DAT_009abb4c)) {
    _DAT_009ab940 = _DAT_009ab940 * _DAT_008dbe18;
    _DAT_009ab944 = _DAT_009ab944 * _DAT_008dbe18;
  }
  if (DAT_009ab95c == 0) {
    FUN_005baf90();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009abaa4,"MoveCamera");
    goto LAB_005bc06c;
  }
  if (DAT_009ab95c != 1) goto LAB_005bc06c;
  FUN_005ba1c0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_009abaa4,"Edit");
  local_17c = DAT_009abd10;
  puStack_1a8 = DAT_009abd10;
  local_184 = DAT_009abd08;
  local_190 = DAT_009abd0c;
  local_180 = DAT_009abd0c;
  local_194 = DAT_009abd08;
  local_18c = DAT_009abd10;
  local_1ac = DAT_009abd08;
  if (DAT_009ab955 != '\0') {
    dVar12 = floor((double)((float)DAT_009abd08 / _DAT_009595d0));
    local_1ac = (undefined4 *)(((float)dVar12 + _DAT_008c4220) * _DAT_009595d0);
    dVar12 = floor((double)((float)local_17c / _DAT_009595d0));
    puStack_1a8 = (undefined4 *)(((float)dVar12 + _DAT_008c4220) * _DAT_009595d0);
  }
  DAT_009abd0c = local_190;
  local_194 = local_1ac;
  local_18c = puStack_1a8;
  DAT_009abd08 = local_1ac;
  DAT_009abd10 = puStack_1a8;
  FUN_0040fad0();
  FUN_005ba700();
  piVar7 = (int *)(**(code **)(*DAT_009a9458 + 8))();
  if (piVar7 == (int *)0x0) goto switchD_005bb94c_default;
  switch(DAT_009ab960) {
  case 0:
    cVar2 = (**(code **)(*piVar3 + 0x4c))();
    puVar6 = local_1ac;
    if (cVar2 != '\0') {
      (**(code **)(*piVar7 + 0x14))(uStack_1b0,local_1ac,&DAT_009abd58,DAT_009595dc * _DAT_00905e04)
      ;
    }
    cVar2 = (**(code **)(*piVar3 + 0x4c))(2);
    if (cVar2 != '\0') {
      (**(code **)(*piVar7 + 0x1c))(uStack_1b0,puVar6,&DAT_009abd58,DAT_009595dc * _DAT_00905e04);
    }
    break;
  case 1:
    cVar2 = (**(code **)(*piVar3 + 0x4c))();
    if (cVar2 != '\0') {
      (**(code **)(*piVar7 + 0x24))(uStack_1b0,local_1ac,&DAT_009abd58,DAT_009595e0);
    }
    cVar2 = (**(code **)(*piVar3 + 0x4c))(2);
    if (cVar2 != '\0') {
      iVar4 = *DAT_009a9458;
      iVar8 = FUN_007eb7e0();
      puStack_1a4 = (undefined4 *)((iVar8 + -1) / 2);
      iVar8 = FUN_0040fad0();
      puStack_1a4 = (undefined4 *)((iVar8 + -1) / 2);
      fVar11 = (float10)(**(code **)(iVar4 + 0x44))
                                  ((float)(int)puStack_1a4 * _DAT_009595d0 + (float)local_1ac);
      DAT_009595e0 = (undefined4 *)(float)fVar11;
    }
    break;
  case 2:
    if ((DAT_009abdd8 & 2) == 0) {
      DAT_009abdd8 = DAT_009abdd8 | 2;
      DAT_009abdcc = 0;
      DAT_009abdd0 = 0;
      _DAT_009abdd4 = 0;
      _atexit((_func_4879 *)&LAB_008ba260);
    }
    if ((DAT_009abdc4 != '\0') || (((DAT_009abcc8 & 4) != 0 && (_DAT_008c4220 < _DAT_009abc10)))) {
      if (DAT_009abdcc != 0) {
        FUN_0045bb60();
      }
      DAT_009abdcc = 0;
      DAT_009abdd0 = 0;
      _DAT_009abdd4 = 0;
      FUN_005baa30();
    }
    iVar8 = FUN_007eb7e0();
    iVar4 = *DAT_009a9458;
    puStack_1a4 = (undefined4 *)((iVar8 + -1) / 2);
    iVar8 = FUN_007eb7e0();
    puStack_1a4 = (undefined4 *)((iVar8 + -1) / 2);
    iVar8 = FUN_0040fad0();
    puStack_1a4 = (undefined4 *)((iVar8 + -1) / 2);
    fVar11 = (float10)(**(code **)(iVar4 + 0x44))
                                ((float)(int)puStack_1a4 * _DAT_009595d0 + (float)local_1ac);
    local_190 = (undefined4 *)(float)fVar11;
    iVar4 = FUN_0040fad0();
    local_1ac = (undefined4 *)((iVar4 + -1) / 2);
    puStack_1a4 = local_190;
    DAT_009abd0c = local_190;
    DAT_009abd08 = (undefined4 *)((float)(int)local_1ac * _DAT_009595d0 + unaff_EBX);
    puStack_1a8 = DAT_009abd08;
    puStack_1a0 = unaff_EBP;
    cVar2 = (**(code **)(*piVar3 + 0x4c))(2);
    if (cVar2 != '\0') {
      iVar4 = *DAT_009a9458;
      iVar8 = FUN_007eb7e0();
      iVar8 = FUN_0040fad0((float)(iVar8 + -1) * _DAT_009595d0 * _DAT_008c4220 + unaff_EBX);
      fVar11 = (float10)(**(code **)(iVar4 + 0x44))
                                  ((float)(iVar8 + -1) * _DAT_009595d0 * _DAT_008c4220 +
                                   (float)unaff_EBP);
      DAT_009595e0 = (undefined4 *)(float)fVar11;
      puStack_1a8 = (undefined4 *)(float)fVar11;
      FUN_004f1550(&local_1ac);
      iVar4 = FUN_007eb7e0();
      local_194 = DAT_009595e0;
      fVar1 = (float)(iVar4 + -1) * _DAT_009595d0 * _DAT_008c4220;
      iVar4 = FUN_0040fad0();
      puStack_1a8 = local_194;
      local_1ac = (undefined4 *)
                  ((float)(iVar4 + -1) * _DAT_009595d0 * _DAT_008c4220 + (float)unaff_EBP);
      puStack_1a4 = (undefined4 *)(fVar1 + unaff_EBX);
      FUN_005bb340();
    }
    cVar2 = (**(code **)(*piVar3 + 0x4c))(1);
    if (cVar2 != '\0') {
      iVar4 = 0;
      for (uVar9 = 0; (DAT_009abdcc != 0 && (uVar9 < (uint)((DAT_009abdd0 - DAT_009abdcc) / 0xc)));
          uVar9 = uVar9 + 1) {
        (**(code **)(*piVar7 + 0x24))
                  (*(undefined4 *)(DAT_009abdcc + iVar4),*(undefined4 *)(DAT_009abdcc + 8 + iVar4),
                   &DAT_009abd58,*(undefined4 *)(DAT_009abdcc + 4 + iVar4));
        iVar4 = iVar4 + 0xc;
      }
    }
    goto LAB_005bc006;
  case 3:
    if ((DAT_009abdd8 & 4) == 0) {
      DAT_009abdd8 = DAT_009abdd8 | 4;
      DAT_009abdb8 = 0;
      _DAT_009abdbc = 0;
      _DAT_009abdc0 = 0;
      _atexit((_func_4879 *)&LAB_008ba220);
    }
    if ((DAT_009abdc4 != '\0') || (((DAT_009abcc8 & 4) != 0 && (_DAT_008c4220 < _DAT_009abc10)))) {
      if (DAT_009abdb8 != 0) {
        FUN_0045bb60();
      }
      DAT_009abdb8 = 0;
      _DAT_009abdbc = 0;
      _DAT_009abdc0 = 0;
      FUN_005baa30();
    }
    iVar8 = FUN_007eb7e0();
    iVar4 = *DAT_009a9458;
    puStack_1a4 = (undefined4 *)((float)((iVar8 + -1) / 2) * _DAT_009595d0 + (float)puStack_1a8);
    FUN_007eb7e0();
    iVar8 = FUN_0040fad0();
    fVar11 = (float10)(**(code **)(iVar4 + 0x44))
                                ((float)((iVar8 + -1) / 2) * _DAT_009595d0 + (float)local_1ac);
    local_190 = (undefined4 *)(float)fVar11;
    iVar4 = FUN_0040fad0();
    DAT_009abd10 = local_1ac;
    puStack_1a0 = local_1ac;
    DAT_009abd0c = local_190;
    DAT_009abd08 = (undefined4 *)((float)((iVar4 + -1) / 2) * _DAT_009595d0 + unaff_EBX);
    puStack_1a4 = local_190;
    puStack_1a8 = DAT_009abd08;
    cVar2 = (**(code **)(*piVar3 + 0x4c))(2);
    if (cVar2 != '\0') {
      iVar4 = *DAT_009a9458;
      FUN_007eb7e0();
      iVar8 = FUN_0040fad0();
      fVar11 = (float10)(**(code **)(iVar4 + 0x44))
                                  ((float)(iVar8 + -1) * _DAT_009595d0 * _DAT_008c4220 +
                                   (float)local_1ac);
      DAT_009595e0 = (undefined4 *)(float)fVar11;
      puStack_16c = local_1ac;
      puStack_168 = DAT_009595e0;
      puStack_164 = puStack_1a8;
      puStack_1a0 = (undefined4 *)FUN_00804af0();
      uStack_19c = 0;
      uStack_198 = FUN_00804af0();
      if (DAT_009ab950 != (int *)0x0) {
        uStack_13c = DAT_00a89914;
        uStack_134 = DAT_00a8990c;
        uStack_138 = 0;
        uStack_178 = 0;
        uStack_174 = 0;
        uStack_170 = 0;
        FUN_00724d80(&uStack_178,&uStack_13c);
        (**(code **)(*DAT_009ab950 + 4))(&puStack_1a0,1);
        uStack_148 = DAT_00a89914;
        uStack_144 = 0;
        uStack_140 = DAT_00a8990c;
        uStack_160 = 0;
        uStack_15c = 0;
        uStack_158 = 0;
        FUN_00724d80(&uStack_160,&uStack_148);
      }
      puStack_154 = local_1ac;
      puStack_14c = puStack_1a8;
      puStack_150 = DAT_009595e0;
      FUN_004f1550();
      FUN_005bb3e0();
    }
LAB_005bc006:
    DAT_009abdc4 = '\0';
    break;
  case 4:
    cVar2 = (**(code **)(*piVar3 + 0x4c))();
    if (cVar2 != '\0') {
      (**(code **)(*piVar7 + 0x2c))(local_1ac,puStack_1a8,&DAT_009abd58,DAT_009595dc);
    }
  }
switchD_005bb94c_default:
  DAT_009abd08 = local_184;
  DAT_009abd0c = local_180;
  DAT_009abd10 = local_17c;
LAB_005bc06c:
  puVar10 = DAT_009abd50;
  puVar6 = DAT_009abd48;
  if (DAT_009ab954 != '\0') {
    local_194 = DAT_009abd48;
    local_18c = DAT_009abd50;
    fVar11 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(DAT_009abd48,DAT_009abd50);
    _DAT_009abd4c = (undefined4 *)(float)(fVar11 + (float10)_DAT_009595d8);
    local_190 = _DAT_009abd4c;
  }
  DAT_009ab94d = '\0';
  _DAT_009abdb0 = _DAT_009abdb0 - _DAT_009ab948;
  DAT_009abd48 = puVar6;
  DAT_009abd50 = puVar10;
LAB_005bc0d5:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  return;
}



// Function: FUN_004662c0
// Address: 004662c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004662c0(char *param_1,int param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  float unaff_EBP;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  undefined4 auStack_20c [10];
  undefined4 uStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  uint uStack_1d8;
  undefined *puStack_1d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1d0;
  int *piStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [28];
  float fStack_160;
  undefined1 auStack_15c [8];
  undefined4 auStack_154 [10];
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined4 auStack_118 [67];
  int *piStack_c;
  
  DAT_009ab868 = *(int **)(param_2 + 0x94);
  if (*param_1 != '\0') {
    FUN_00463580();
  }
  cVar5 = (**(code **)(*DAT_009ab868 + 0x78))();
  if (cVar5 == '\0') {
    iVar7 = *DAT_009ab868;
    (**(code **)(*param_3 + 0x18))();
    (**(code **)(iVar7 + 0x14))();
  }
  (**(code **)(*DAT_009ab868 + 0x10))();
  (**(code **)(*DAT_009ab868 + 0x10))();
  uStack_194 = (**(code **)(*DAT_009ab868 + 0x10))();
  uStack_190 = (**(code **)(*DAT_009ab868 + 0x10))();
  iVar7 = *DAT_009a99d4;
  piStack_198 = (int *)(**(code **)(iVar7 + 0x30))();
  uStack_18c = (**(code **)(*DAT_009a99d4 + 0x30))();
  (**(code **)(iVar7 + 0x30))();
  FUN_00804af0();
  piVar6 = (int *)FUN_00804af0();
  (**(code **)(*DAT_009a99d4 + 0x30))();
  FUN_00804af0();
  FUN_00804af0();
  (**(code **)(iVar7 + 0x3c))();
  (**(code **)(*DAT_009ab868 + 0x34))();
  if (DAT_009ab94c != '\0') {
    puVar9 = &DAT_009abd18;
    puVar10 = auStack_154;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    goto LAB_004668c1;
  }
  fVar11 = (float10)FUN_00581960();
  if (param_1[0xd9] != '\0') {
    if ((float)fVar11 < _DAT_00974e60) {
      _DAT_00974e50 = ((float)fVar11 - _DAT_00974e60) * _DAT_008c4fb4;
    }
    iVar7 = (**(code **)(*piStack_c + 0x38))();
    if (iVar7 != 0) {
      iVar7 = (**(code **)(*piStack_c + 0x38))();
      if (iVar7 != 0) {
        (**(code **)(*piStack_c + 0x38))();
        FUN_00508de0();
      }
      if ((DAT_00976290 & 1) == 0) {
        DAT_00976290 = DAT_00976290 | 1;
        DAT_00976284 = (int *)0x0;
        DAT_00976288 = (int *)0x0;
        _DAT_0097628c = 0;
        _atexit((_func_4879 *)&LAB_008b41a0);
      }
      pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x46650d;
      FUN_0040fd50();
      FUN_005093c0();
      if (DAT_009ab868 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &piStack_198,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c,"")
        ;
        pbStack_1d0 = abStack_17c;
        puStack_1d4 = (undefined *)0x4;
        uStack_1d8 = 0x46655c;
        iVar7 = FUN_005821a0();
        pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x46656b;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "no renderview");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &piStack_198);
      }
      iVar7 = *DAT_0097d764;
      pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0xfffffe4c;
      puStack_1d4 = &DAT_00976280;
      uStack_1d8 = 0x4665ae;
      uStack_1d8 = (**(code **)(*DAT_009ab868 + 0x6c))();
      piStack_1dc = (int *)0x4665b8;
      (**(code **)(iVar7 + 0x34))();
      piVar8 = DAT_00976284;
      if (DAT_00976284 != DAT_00976288) {
        do {
          piVar1 = (int *)*piVar8;
          if (((piVar1 != piVar6) && ((piVar1[1] & 0x2000000U) != 0)) && ((piVar1[1] & 8U) != 0)) {
            piStack_1dc = (int *)DAT_008dcbe0;
            piStack_1e0 = (int *)0x4665f2;
            (**(code **)(*piVar1 + 8))();
            piStack_1e0 = (int *)0x4665fa;
            FUN_00465cc0();
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != DAT_00976288);
      }
      piStack_1dc = (int *)0x46660d;
      iVar7 = (**(code **)(*piStack_c + 0x38))();
      if (iVar7 != 0) {
        piStack_1dc = (int *)0x46661c;
        iVar7 = (**(code **)(*piStack_c + 0x38))();
        piStack_1dc = (int *)0x466624;
        iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
        if (iVar7 == DAT_008dccfc) {
          piStack_1dc = (int *)0x466637;
          piVar6 = (int *)(**(code **)(*piStack_c + 0x34))();
          piStack_1dc = (int *)DAT_008dcbe0;
          piStack_1e0 = (int *)0x466645;
          iVar7 = (**(code **)(*piVar6 + 8))();
          if (iVar7 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_17c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&piStack_198,"");
            pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&piStack_198;
            puStack_1d4 = (undefined *)0x4;
            uStack_1d8 = 0x466682;
            iVar7 = FUN_005821a0();
            pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x466691;
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            "no comp for camera");
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&piStack_198);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_17c);
          }
          FUN_00465cc0();
          goto LAB_00466700;
        }
      }
      piStack_1dc = (int *)0x4666c5;
      piVar6 = (int *)(**(code **)(*piStack_c + 0x38))();
      if (piVar6 == (int *)0x0) {
        FUN_00508de0();
        FUN_00465cc0();
      }
      else {
        (**(code **)(*piVar6 + 8))();
        FUN_00508de0();
        FUN_00465cc0();
      }
    }
  }
LAB_00466700:
  if ((DAT_00976290 & 2) == 0) {
    DAT_00976290 = DAT_00976290 | 2;
    _DAT_00976274 = 0.0;
    _DAT_00976278 = 0.0;
    _DAT_0097627c = 0.0;
  }
  if ((DAT_00976290 & 4) == 0) {
    DAT_00976290 = DAT_00976290 | 4;
    _DAT_00976268 = 0.0;
    _DAT_0097626c = 0.0;
    _DAT_00976270 = 0.0;
  }
  piVar6 = (int *)(**(code **)(*piStack_c + 0x34))();
  pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x466779;
  (**(code **)(*piVar6 + 0xc))();
  fVar3 = fStack_12c - _DAT_00976274;
  fVar4 = fStack_128 - _DAT_00976278;
  _DAT_00976278 = fStack_128;
  fStack_160 = fStack_124 - _DAT_0097627c;
  _DAT_00976274 = fStack_12c;
  _DAT_0097627c = fStack_124;
  fVar2 = _DAT_008c53c8 / _DAT_00976264;
  fVar3 = fVar3 * fVar2;
  fVar4 = fVar4 * fVar2;
  fVar2 = fStack_160 * fVar2;
  if (_DAT_008d5bc4 <
      SQRT((fVar3 - _DAT_00976268) * (fVar3 - _DAT_00976268) +
           (fVar4 - _DAT_0097626c) * (fVar4 - _DAT_0097626c) +
           (fVar2 - _DAT_00976270) * (fVar2 - _DAT_00976270))) {
    _DAT_00974e6c = ABS(_DAT_00976268 - fVar3);
    _DAT_00974e70 = ABS(_DAT_0097626c - fVar4);
    _DAT_00974e74 = ABS(_DAT_00976270 - fVar2);
  }
  pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4668a3;
  _DAT_00976264 = unaff_EBP;
  _DAT_00976268 = fVar3;
  _DAT_0097626c = fVar4;
  _DAT_00976270 = fVar2;
  piVar6 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
  pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                auStack_15c;
  puStack_1d4 = (undefined *)0x4668af;
  (**(code **)(*piVar6 + 0x40))();
LAB_004668c1:
  (**(code **)(*DAT_009ab868 + 0x58))();
  (**(code **)(*DAT_009ab868 + 0x60))();
  FUN_0045fd50();
  (**(code **)(*DAT_009ab868 + 100))();
  FUN_0045fdc0();
  if ((DAT_009abf5c != 0) && (param_1[0xe0] != '\0')) {
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x46691b;
    FUN_005be3c0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x46692d;
    FUN_005be5b0();
  }
  FUN_004602b0();
  pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x466945;
  FUN_00605e40();
  pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x466951;
  FUN_00605ee0();
  FUN_006045f0();
  pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x466968;
  FUN_00460380();
  fVar2 = *(float *)(DAT_009abf5c + 0x3c);
  fVar3 = *(float *)(DAT_009abf5c + 0x40);
  fVar4 = *(float *)(DAT_009abf5c + 0x44);
  FUN_0040e2d0();
  *(float *)(param_1 + 0x54) = -fVar2;
  *(float *)(param_1 + 0x58) = -fVar3;
  *(float *)(param_1 + 0x5c) = -fVar4;
  if ((*(char *)(DAT_00971eac + 0x158) != '\0') && (DAT_00a7860c != (int *)0x0)) {
    FUN_006038c0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x4669ed;
    FUN_00460120();
    FUN_004601a0();
    FUN_00460040();
    FUN_00460230();
    FUN_004600b0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466a1f;
    (**(code **)(*DAT_00a7860c + 0x30))();
    FUN_00603900();
  }
  if (param_1[0xda] != '\0') {
    FUN_0040e2d0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466a86;
    (**(code **)(*DAT_009a9468 + 0x68))();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466a8b;
    FUN_006038c0();
    pbStack_1d0 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0xa4);
    puStack_1d4 = (undefined *)0x466a97;
    FUN_00460120();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466aa1;
    FUN_004601a0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466aa8;
    FUN_00460040();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466ab1;
    FUN_00460230();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466ab8;
    FUN_004600b0();
    DAT_009a1698 = 1;
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  DAT_009ab868;
    puStack_1d4 = (undefined *)0x466ad3;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))();
    puStack_1d4 = *(undefined **)(DAT_00971eac + 0x180);
    uStack_1d8 = 0x466aea;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))();
    DAT_009a1698 = 0;
    uStack_1d8 = (uint)(byte)param_1[0xdc];
    piStack_1dc = (int *)0x466b08;
    (**(code **)(*DAT_009a9468 + 0x1c))();
    if (param_1[0xde] != '\0') {
      piStack_1dc = (int *)0x0;
      piStack_1e0 = DAT_009ab868;
      uStack_1e4 = 0x466b22;
      FUN_00464930();
    }
    if (*(char *)(DAT_00971eac + 0x4d0) != '\0') {
      piStack_1dc = (int *)(DAT_009abf5c + 0x3c);
      piStack_1e0 = (int *)0x466b46;
      FUN_005b8a00();
      piStack_1dc = DAT_009ab868;
      piStack_1e0 = (int *)DAT_009a9458;
      uStack_1e4 = 0x466b5f;
      FUN_005b93d0();
    }
    if (param_1[0xde] != '\0') {
      piStack_1dc = (int *)0x1;
      piStack_1e0 = DAT_009ab868;
      uStack_1e4 = 0x466b78;
      FUN_00464930();
    }
    piStack_1dc = (int *)(uint)(byte)param_1[0xdb];
    piStack_1e0 = (int *)0x466b8c;
    (**(code **)(*DAT_009a9468 + 0x20))();
    piStack_1e0 = (int *)(uint)(byte)param_1[0xdd];
    uStack_1e4 = 0x466ba0;
    (**(code **)(*DAT_009a9464 + 0x10))();
    FUN_00603900();
  }
  FUN_00604750();
  if (param_1[0xdf] != '\0') {
    FUN_006038c0();
    FUN_004602b0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466bd6;
    (**(code **)(*DAT_009a99d4 + 0x9c))();
    FUN_00603900();
  }
  if (param_1[0xda] != '\0') {
    iVar7 = (**(code **)(*DAT_0095f8d4 + 0x74))();
    if (iVar7 != 4) {
      pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      puStack_1d4 = (undefined *)0x0;
      uStack_1d8 = 2;
      piStack_1dc = (int *)0x466c0b;
      (**(code **)(*DAT_009a99d4 + 0x54))();
    }
    FUN_006038c0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466c1c;
    FUN_00460120();
    FUN_004601a0();
    FUN_00460040();
    FUN_00460230();
    FUN_004600b0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466c49;
    FUN_004606b0();
    pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x466c5d;
    (**(code **)(*DAT_009a9468 + 0x18))();
    FUN_00603900();
  }
  piVar6 = DAT_009761f0;
  if (DAT_009761f0 != DAT_009761f4) {
    do {
      iVar7 = *(int *)*piVar6;
      if (((int *)*piVar6)[0x14] == 0) {
        pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x466c82;
        (**(code **)(iVar7 + 0x40))();
      }
      else {
        pbStack_1d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x466c87;
        (**(code **)(iVar7 + 0x74))();
      }
      piVar6 = piVar6 + 0x11;
    } while (piVar6 != DAT_009761f4);
  }
  auStack_118[0] = 0;
  puVar9 = auStack_118;
  puVar10 = auStack_20c;
  for (iVar7 = 0x11; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_00465a40(0);
  return;
}



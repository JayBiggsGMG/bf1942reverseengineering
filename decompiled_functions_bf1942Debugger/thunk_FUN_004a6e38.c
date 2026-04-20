/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a6e38
 * Entry: 00406adc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004a6e38(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [28];
  undefined1 auStack_18 [8];
  int iStack_10;
  int iStack_c;
  
  iVar5 = DAT_00c1c248;
  if (*(char *)(in_ECX + 0xd9) == '\0') {
    return;
  }
  iVar3 = thunk_FUN_0047360f();
  if (iVar3 == 0) {
    return;
  }
  DAT_00bfbd98 = *(int *)(iVar5 + 0x31c);
  fVar7 = (float10)FUN_004f9f68();
  _DAT_00c1f61c = (float)fVar7;
  fVar8 = (float10)DAT_00bfbd98;
  if (DAT_00bfbd98 < 0) {
    fVar8 = fVar8 + (float10)4.2949673e+09;
  }
  _DAT_00c1f620 = (float)(fVar8 * ((float10)1 / (float10)_DAT_00bfbcc4) + fVar7);
  thunk_FUN_0049c0f6("frameInterpolation_SaveStep",&DAT_00bfbdcc);
  if ((_DAT_00c20e28 & 1) == 0) {
    _DAT_00c20e28 = _DAT_00c20e28 | 1;
    thunk_FUN_0042a31f(0);
    _atexit((_func_4879 *)&LAB_00ae8876);
  }
  thunk_FUN_0042dbc5(0,0);
  iVar5 = DAT_00c1c248;
  iStack_c = 0;
  iVar3 = thunk_FUN_0047360f();
  if (((iVar3 != 0) &&
      (piVar4 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(iVar5 + 0x228)),
      piVar4 != (int *)0x0)) && (iVar5 = (**(code **)(*piVar4 + 0x38))(), iVar5 != 0)) {
    (**(code **)(*piVar4 + 0x38))();
    iStack_c = FUN_0057b6bd();
  }
  FUN_0057bbd3(0x2000002);
  piVar4 = (int *)0x0;
  iVar5 = (**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(DAT_00c1c248 + 0x228));
  if (iVar5 != 0) {
    piVar4 = *(int **)(iVar5 + 0x94);
  }
  if ((DAT_00c56840 == (int *)0x0) || (piVar4 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_50,"BFMainNewRend\\RenderSetup.cpp");
    iVar5 = FUN_006018db(4,abStack_50,0x59d,abStack_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "no renderview");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  }
  cVar2 = (**(code **)(*piVar4 + 0x78))();
  if (cVar2 == '\0') {
    iVar5 = *piVar4;
    fVar7 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    (**(code **)(iVar5 + 0x14))((float)fVar7);
  }
  iStack_10 = *DAT_00c285d4;
  uVar6 = (**(code **)(*piVar4 + 0x6c))(&DAT_00c20e14,auStack_18,1,0);
  (**(code **)(iStack_10 + 0x34))(uVar6);
  piVar4 = DAT_00c20e18;
  if (DAT_00c20e18 != DAT_00c20e1c) {
    do {
      uVar1 = *(uint *)(*piVar4 + 4);
      if ((((uVar1 & 0x2000000) != 0) && ((uVar1 & 8) != 0)) && (*piVar4 != iStack_c)) {
        thunk_FUN_00420276();
        thunk_FUN_004a0648();
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != DAT_00c20e1c);
  }
  iVar5 = DAT_00c1c248;
  iVar3 = thunk_FUN_0047360f();
  if ((iVar3 == 0) ||
     (piVar4 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(iVar5 + 0x228)),
     piVar4 == (int *)0x0)) goto LAB_004a7171;
  iVar5 = (**(code **)(*piVar4 + 0x38))();
  if (iVar5 == 0) {
LAB_004a714a:
    iVar5 = (**(code **)(*piVar4 + 0x38))();
    if (iVar5 == 0) goto LAB_004a7171;
    (**(code **)(*piVar4 + 0x38))();
    thunk_FUN_00420276();
    FUN_0057b6bd();
  }
  else {
    iVar5 = (**(code **)(*piVar4 + 0x38))();
    iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
    if (iVar5 != 0x948b) goto LAB_004a714a;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x34))();
    iVar5 = (**(code **)(*piVar4 + 8))(0xc378);
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_34,"BFMainNewRend\\RenderSetup.cpp");
      iVar5 = FUN_006018db(4,abStack_34,0x5c3,abStack_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "no comp for camera");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
    }
  }
  thunk_FUN_004a0648();
LAB_004a7171:
  thunk_FUN_0049c128();
  return;
}



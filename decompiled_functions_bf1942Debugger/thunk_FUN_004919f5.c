/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004919f5
 * Entry: 004091dd
 * Naming: address-based
 */


void thunk_FUN_004919f5(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int in_ECX;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [40];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  int iStack_c;
  int *piStack_8;
  
  if ((*(char *)(in_ECX + 4) != '\0') && (*(char *)(in_ECX + 5) != '\0')) {
    FUN_0090ebb6();
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    if (DAT_00c6aeac != (int *)0x0) {
      pfVar7 = (float *)(**(code **)(*DAT_00c6aeac + 0x2c))();
      fStack_24 = *pfVar7;
      fStack_20 = pfVar7[1];
      fStack_1c = pfVar7[2];
      (**(code **)(*DAT_00c6aeac + 0x28))(&uStack_3c,&uStack_30);
      fStack_18 = DAT_00c4c458;
      fStack_14 = DAT_00c4c45c;
      fStack_10 = DAT_00c4c460;
    }
    *(float *)(in_ECX + 0x34) = fStack_18;
    *(float *)(in_ECX + 0x38) = fStack_14;
    *(float *)(in_ECX + 0x3c) = fStack_10;
    iVar5 = DAT_00c6aea4;
    iVar1 = DAT_00c6aea8 + DAT_00c6aea4;
    iStack_c = DAT_00c6aea8;
    FUN_0090ee9c();
    uVar8 = FUN_0090ec9d();
    uVar8 = FUN_00601cbf(abStack_64,"VM Voices: Max = %d, Free = %d",uVar8);
    thunk_FUN_004a0764(100,0x163,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    piStack_8 = DAT_00c6aea0;
    (**(code **)(*DAT_00c6aea0 + 0x20))();
    uVar8 = (**(code **)(*piStack_8 + 0x1c))();
    uVar8 = FUN_00601cbf(abStack_64,"HW Voices: Max = %d, Free = %d",uVar8);
    thunk_FUN_004a0764(100,0x172,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    uVar8 = (**(code **)(*DAT_00c6aea0 + 0xc))();
    uVar8 = FUN_00601cbf(abStack_64,"Primary buffer frequency = %d",uVar8);
    thunk_FUN_004a0764(100,0x181,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    iVar6 = iStack_c;
    fVar4 = (float)iStack_c;
    if (iStack_c < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar3 = (float)iVar5;
    if (iVar5 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar2 = (float)iVar1;
    if (iVar1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iStack_c = iVar1;
    uVar8 = FUN_00601cbf(abStack_64,
                         "Sample memory: Total = %d bytes ( %.1f Mb), 2d = %d ( %.1f Mb), 3d = %d ( %.1f Mb)"
                         ,iVar1,(double)(fVar2 * 1e-06),iVar5,(double)(fVar3 * 1e-06),iVar6,
                         (double)(fVar4 * 1e-06));
    thunk_FUN_004a0764(100,400,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    uVar8 = FUN_00912bf1();
    uVar8 = FUN_00601cbf(abStack_64,"Active patches = %d",uVar8);
    thunk_FUN_004a0764(100,0x19f,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    uVar8 = FUN_00601cbf(abStack_64,"Pos = X: %.2f, Y: %.2f, Z: %.2f",(double)fStack_24,
                         (double)fStack_20,(double)fStack_1c);
    thunk_FUN_004a0764(100,0x1ae,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    uVar8 = FUN_00601cbf(abStack_64,"Velocity = X: %.2f, Y: %.2f, Z: %.2f",(double)fStack_18,
                         (double)fStack_14,(double)fStack_10);
    thunk_FUN_004a0764(100,0x1bd,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    fVar9 = (float10)thunk_FUN_004273e3();
    uVar8 = FUN_00601cbf(abStack_64,"Speed = %.1f",(double)fVar9);
    thunk_FUN_004a0764(100,0x1cc,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
  }
  return;
}



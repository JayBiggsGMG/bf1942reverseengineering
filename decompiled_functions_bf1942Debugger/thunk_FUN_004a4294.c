/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a4294
 * Entry: 00409aa2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004a4294(void)

{
  float fVar1;
  double dVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  float10 fVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  if ((*(char *)(DAT_00c1c248 + 0x2dc) != '\0') &&
     (piVar4 = (int *)(**(code **)(*DAT_00c549c4 + 8))(0x7a13d), piVar4 != (int *)0x0)) {
    uVar5 = (**(code **)(*piVar4 + 0x5c))();
    uVar5 = FUN_00601cbf(abStack_54,"Num Static VB\'s: %d",uVar5);
    thunk_FUN_004a0764(0x104,0x14,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x30))();
    uVar5 = FUN_00601cbf(abStack_54,"Static VB size: %d",uVar5);
    thunk_FUN_004a0764(0x104,0x1e,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x54))();
    uVar5 = FUN_00601cbf(abStack_54,"Num Static VertexBuff: %d",uVar5);
    thunk_FUN_004a0764(0x104,0x28,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 100))();
    uVar5 = FUN_00601cbf(abStack_54,"Num Dynamic VB\'s: %d",uVar5);
    thunk_FUN_004a0764(0x104,0x32,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x38))();
    uVar5 = FUN_00601cbf(abStack_54,"Dynamic VB size: %d",uVar5);
    thunk_FUN_004a0764(0x104,0x3c,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x58))();
    uVar5 = FUN_00601cbf(abStack_54,"Num Dynamic VertexBuff : %d",uVar5);
    thunk_FUN_004a0764(0x104,0x46,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x74))();
    uVar5 = FUN_00601cbf(abStack_54,"Num Static IndexBuff : %d",uVar5);
    thunk_FUN_004a0764(0x104,0x50,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x78))();
    uVar5 = FUN_00601cbf(abStack_54,"Num Dynamic IndexBuff : %d",uVar5);
    thunk_FUN_004a0764(0x104,0x5a,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x14))();
    uVar5 = FUN_00601cbf(abStack_54,"Num drawCalls: %d",uVar5);
    thunk_FUN_004a0764(0x104,100,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    iVar6 = (**(code **)(*piVar4 + 0x18))();
    iVar7 = (**(code **)(*piVar4 + 0x14))();
    uVar5 = FUN_00601cbf(abStack_54,"Num tris/drawCalls: %d",(iVar6 + 1U) / (iVar7 + 1U));
    thunk_FUN_004a0764(0x104,0x6e,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x18))();
    uVar5 = FUN_00601cbf(abStack_54,"Tris: %d",uVar5);
    thunk_FUN_004a0764(400,4,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    piStack_2c = (int *)DAT_00c4d078;
    iVar6 = (**(code **)(*piVar4 + 0x18))();
    uStack_24 = (double)CONCAT44(iVar6 + 1,(undefined4)uStack_24);
    iVar6 = FUN_00921ea8();
    uVar5 = FUN_00601cbf(abStack_54,"Tris/s: %dk",iVar6 / 1000);
    thunk_FUN_004a0764(500,4,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x24))();
    uVar5 = FUN_00601cbf(abStack_54,"Textures loaded: %d",uVar5);
    thunk_FUN_004a0764(500,0x14,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    iVar6 = (**(code **)(*piVar4 + 0x28))();
    uVar5 = FUN_00601cbf(abStack_54,"Total Size of textures loaded: %dk",(iVar6 + 1) / 0x400);
    thunk_FUN_004a0764(500,0x1e,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    iVar6 = (**(code **)(*piVar4 + 0x7c))();
    uVar5 = FUN_00601cbf(abStack_54,"Available texture memory: %dk",(iVar6 + 1) / 0x400);
    thunk_FUN_004a0764(500,0x28,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = (**(code **)(*piVar4 + 0x2c))();
    uVar5 = FUN_00601cbf(abStack_54,"Num of texture switches: %d",uVar5);
    thunk_FUN_004a0764(500,0x32,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    iVar6 = (**(code **)(*piVar4 + 0x20))();
    uVar5 = FUN_00601cbf(abStack_54,"Size of textures loaded: %dk",iVar6 / 0x400);
    thunk_FUN_004a0764(500,0x3c,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uStack_10 = 0;
    uStack_c = 0;
    piStack_1c = (int *)0x0;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_00602a16(&piStack_1c,&uStack_18,&uStack_14);
    uVar5 = FUN_00601cbf(abStack_54,"Memory Usage:%6uK Peak:%6uK",uStack_10,uStack_c);
    thunk_FUN_004a0764(500,0x46,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = FUN_00601cbf(abStack_54,"faults #:%d usage:%6uK peak:%6uK",piStack_1c,uStack_18,
                         uStack_14);
    thunk_FUN_004a0764(500,0x50,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    uVar5 = FUN_00601cbf(abStack_54,"memPools:%d usage:%uKB new:%d mem:%uKB",DAT_00c6aeb0,
                         DAT_00c6aeb4 / 0x400,DAT_00c1de88,DAT_00c1de84 / 0x400);
    thunk_FUN_004a0764(500,100,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  }
  uVar5 = DAT_00c745d4;
  DAT_00c745d4 = 0;
  uVar5 = FUN_00601cbf(abStack_54,"CollFaces: %d",uVar5);
  thunk_FUN_004a0764(100,4,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"CheckObjects: %d",DAT_00c1f600);
  thunk_FUN_004a0764(100,0x28,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"CheckVecs: %d",DAT_00c1f604);
  thunk_FUN_004a0764(100,0x3c,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"Interpolation Uf:%.1f Of:%.1f phy:%.1f",(double)_DAT_00c1f608,
                       (double)_DAT_00c1f60c,(double)(_DAT_00c1f5d8 * 1000.0));
  thunk_FUN_004a0764(100,0x50,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar6 = DAT_00c4c494;
  _DAT_00c5662c = 0;
  DAT_00c1f604 = 0;
  DAT_00c1f600 = 0;
  iVar7 = FUN_006a3877();
  uVar5 = FUN_00601cbf(abStack_54,"Particles: %d",iVar7 + iVar6);
  thunk_FUN_004a0764(0x104,4,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar6 = FUN_006a2b30();
  piStack_2c = (int *)(*(int *)(iVar6 + 0x44) - _DAT_00c20e0c);
  if (DAT_00bfbdc4 < (int)piStack_2c) {
    DAT_00bfbdc4 = (int)piStack_2c;
  }
  if ((int)piStack_2c < DAT_00bfbdc0) {
    DAT_00bfbdc0 = (int)piStack_2c;
  }
  _DAT_00bfbdbc = _DAT_00bfbdbc + -1;
  if (_DAT_00bfbdbc < 0) {
    DAT_00bfbdc4 = -1;
    DAT_00bfbdc0 = 999999;
    _DAT_00bfbdbc = 100;
  }
  uVar5 = FUN_00601cbf(abStack_54,"Allocs: %d",*(undefined4 *)(iVar6 + 0x48));
  thunk_FUN_004a0764(8,100,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"Allocs calls: %d",*(undefined4 *)(iVar6 + 0x44));
  thunk_FUN_004a0764(8,0x70,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"Calls/frame: %d Max: %d Min: %d",piStack_2c,DAT_00bfbdc4,
                       DAT_00bfbdc0);
  thunk_FUN_004a0764(8,0x7c,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar7 = (**(code **)(*DAT_00c285d4 + 0x28))();
  uVar5 = FUN_00601cbf(abStack_54,"NumObjects: %d",*(undefined4 *)(iVar7 + 8));
  thunk_FUN_004a0764(8,0x88,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar7 = (**(code **)(*DAT_00c285d4 + 0x2c))();
  uVar5 = FUN_00601cbf(abStack_54,"NumNoCollObjects: %d",*(undefined4 *)(iVar7 + 8));
  thunk_FUN_004a0764(8,0x94,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"NumFileOpens: %d",*(undefined4 *)(DAT_00c745f0 + 0x2c));
  thunk_FUN_004a0764(8,0xa0,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"NumFileExists: %d",*(undefined4 *)(DAT_00c745f0 + 0x30));
  thunk_FUN_004a0764(8,0xac,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  uVar5 = FUN_00601cbf(abStack_54,"NumBytesRead: %d",*(undefined4 *)(DAT_00c745f0 + 0x24));
  thunk_FUN_004a0764(8,0xb8,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar7 = DAT_00c4c494;
  _DAT_00c20e0c = *(undefined4 *)(iVar6 + 0x44);
  iVar6 = FUN_006a3877();
  uVar5 = FUN_00601cbf(abStack_54,"Particles: %d",iVar6 + iVar7);
  thunk_FUN_004a0764(0x104,4,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar6 = DAT_00c1c248;
  iVar7 = thunk_FUN_0047360f();
  if (iVar7 != 0) {
    piVar4 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(iVar6 + 0x228));
    if ((piVar4 != (int *)0x0) && (iVar6 = (**(code **)(*piVar4 + 0x38))(), iVar6 != 0)) {
      if ((_DAT_00c20e08 & 1) == 0) {
        _DAT_00c20e08 = _DAT_00c20e08 | 1;
        _DAT_00c20df8 = 0;
        _DAT_00c20dfc = 0;
        _DAT_00c20e00 = 0;
      }
      piStack_2c = (int *)(**(code **)(*piVar4 + 0x38))();
      iVar6 = (**(code **)(*piStack_2c + 0x3c))();
      pfVar8 = (float *)thunk_FUN_0046e4f4(auStack_38,iVar6 + 0x30);
      fStack_28 = *pfVar8;
      fVar1 = pfVar8[1];
      uStack_24 = *(double *)(pfVar8 + 1);
      if (0.0 < *(float *)(DAT_00c1c248 + 0x180)) {
        fVar10 = (float10)thunk_FUN_004273e3(fStack_28 * fStack_28 +
                                             fVar1 * fVar1 + pfVar8[2] * pfVar8[2]);
        uVar5 = FUN_00601cbf(abStack_54,"Speed: %f",
                             (double)((fVar10 / (float10)*(float *)(DAT_00c1c248 + 0x180)) *
                                     (float10)(float)0x40666666));
        thunk_FUN_004a0764(500,0x15e,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      }
      piVar4 = piStack_2c;
      iVar6 = (**(code **)(*piStack_2c + 0x3c))();
      _DAT_00c20e00 = *(undefined4 *)(iVar6 + 0x38);
      _DAT_00c20dfc = *(undefined4 *)(iVar6 + 0x34);
      _DAT_00c20df8 = *(undefined4 *)(iVar6 + 0x30);
      piStack_1c = (int *)0x0;
      thunk_FUN_00420276();
      thunk_FUN_0049c3c0();
      if (piStack_1c != (int *)0x0) {
        iVar6 = (**(code **)(*piStack_1c + 0x24))(0xc422,0xc422);
        uVar5 = FUN_00601cbf(abStack_54,"RPM: %f",(double)*(float *)(iVar6 + 0xa0));
        thunk_FUN_004a0764(500,0x168,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        uVar5 = FUN_00601cbf(abStack_54,"Gear: %d",*(undefined4 *)(iVar6 + 0xbc));
        thunk_FUN_004a0764(500,0x172,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      }
      piVar9 = (int *)(**(code **)(*piVar4 + 0x24))(0xc422,0xc422);
      cVar3 = (**(code **)(*piVar9 + 0xe0))();
      iVar6 = iStack_8;
      if (cVar3 != '\0') {
        (**(code **)(*piVar9 + 0x78))();
        fVar10 = (float10)thunk_FUN_00428c37();
        fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
        uVar5 = FUN_00601cbf(abStack_54,"posAcceleration: %f",(double)fVar10);
        thunk_FUN_004a0764(500,0x17c,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        (**(code **)(*piVar9 + 0x7c))();
        fVar10 = (float10)thunk_FUN_00428c37();
        fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
        uVar5 = FUN_00601cbf(abStack_54,"rotAcceleration: %f",(double)fVar10);
        thunk_FUN_004a0764(500,0x186,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        (**(code **)(*piVar9 + 0x38))();
        fVar10 = (float10)thunk_FUN_00428c37();
        fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
        uVar5 = FUN_00601cbf(abStack_54,"posSpeed: %f",(double)fVar10);
        thunk_FUN_004a0764(500,400,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        (**(code **)(*piVar9 + 0x3c))();
        fVar10 = (float10)thunk_FUN_00428c37();
        fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
        uVar5 = FUN_00601cbf(abStack_54,"rotSpeed: %f",(double)fVar10);
        thunk_FUN_004a0764(500,0x19a,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        iVar6 = iStack_8;
      }
      if (DAT_00c54448 != (int *)0x0) {
        uVar5 = (**(code **)(*DAT_00c54448 + 0x4c))(_DAT_00c20df8,_DAT_00c20e00);
        uVar5 = FUN_00601cbf(abStack_54,"Material: %u",uVar5);
        thunk_FUN_004a0764(500,0x1a4,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      }
      fVar10 = (float10)(**(code **)(*piVar4 + 0x44))();
      uVar5 = FUN_00601cbf(abStack_54,"boundingRadius: %f",(double)fVar10);
      thunk_FUN_004a0764(500,0x1ae,uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      piStack_2c = (int *)(**(code **)(*piVar4 + 0x34))();
      uVar5 = (**(code **)(*piVar4 + 0x34))();
      uStack_24 = (double)CONCAT44(uVar5,(undefined4)uStack_24);
      pfVar8 = (float *)(**(code **)(*piVar4 + 0x34))();
      uVar5 = FUN_00601cbf(abStack_54,"position: %f %f %f",(double)*pfVar8,
                           (double)*(float *)(uStack_24._4_4_ + 4),
                           (double)*(float *)((int)piStack_2c + 8));
      thunk_FUN_004a0764(500,0x1b8,uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      uVar5 = FUN_00601cbf(abStack_54,"disabledFlag: %d",piVar4[1] & 1);
      thunk_FUN_004a0764(500,0x1c2,uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      if (piVar4[0x1a] != 0) {
        uVar5 = FUN_00601cbf(abStack_54,"ghostActive: %d",*(undefined1 *)(piVar4[0x1a] + 0xc));
        thunk_FUN_004a0764(500,0x1cc,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      }
      if (*(int *)(iVar6 + 0xbc) != 0) {
        uVar5 = FUN_0063e484();
        uVar5 = FUN_00601cbf(abStack_54,"Shadow gen: %u",uVar5);
        thunk_FUN_004a0764(500,0x1d6,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        uVar5 = FUN_0063e488();
        uVar5 = FUN_00601cbf(abStack_54,"Shadow app: %u",uVar5);
        thunk_FUN_004a0764(500,0x1e0,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      }
    }
    DAT_00c20df4 = DAT_00c20df4 + 1;
    fVar1 = 1.0 / _DAT_00c4c590;
    uVar5 = FUN_00601cbf(abStack_54,"Sleeping:%f  pA:%f  pS:%f  rS:%f",
                         (double)(fVar1 * _DAT_00c4c598),(double)(_DAT_00c4c5a8 * fVar1),
                         (double)(_DAT_00c4c5a4 * fVar1),(double)(_DAT_00c4c5a0 * fVar1));
    thunk_FUN_004a0764(500,0x14a,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    if (200 < DAT_00c20df4) {
      DAT_00c20df4 = 0;
      _DAT_00c4c590 = 0.0;
      _DAT_00c4c59c = 0;
      _DAT_00c4c598 = 0.0;
      _DAT_00c4c594 = 0;
      _DAT_00c4c5a8 = 0.0;
      _DAT_00c4c5a4 = 0.0;
      _DAT_00c4c5a0 = 0.0;
    }
  }
  if (DAT_00c06104 == (int *)0x0) {
    return;
  }
  piVar4 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (piVar4 == (int *)0x0) {
    pcVar11 = "Time:  %.2f";
    dVar2 = _DAT_00c4d080;
  }
  else {
    fVar10 = (float10)(**(code **)(*piVar4 + 0x10c))();
    if (fVar10 < (float10)0.0 != (fVar10 == (float10)0.0)) {
      uStack_24 = _DAT_00c4d080;
      piStack_2c = (int *)(**(code **)(piVar4[-0x51] + 0x118))();
      uVar5 = FUN_00601cbf();
      goto LAB_004a5053;
    }
    fVar10 = (float10)(**(code **)(*piVar4 + 0x10c))();
    pcVar11 = "Time: -%.2f";
    dVar2 = (double)fVar10;
  }
  uVar5 = FUN_00601cbf(abStack_54,pcVar11,dVar2);
LAB_004a5053:
  thunk_FUN_004a0764(4,0x15e,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar6 = DAT_00c06104[5];
  uVar5 = (**(code **)(*DAT_00c06104 + 0x10c))();
  uVar5 = FUN_00601cbf(abStack_54,"NrOfPlayers: %i/%i",iVar6,uVar5);
  thunk_FUN_004a0764(4,0x168,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  iVar6 = DAT_00c1c248;
  iVar7 = thunk_FUN_0047360f();
  if ((iVar7 != 0) &&
     (iVar6 = (**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(iVar6 + 0x228)), iVar6 != 0)) {
    piVar4 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(DAT_00c1c248 + 0x228));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))();
    if ((piVar4 != (int *)0x0) &&
       (iVar6 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar6 == 0x9493)) {
      iVar6 = piVar4[0x47];
      uVar5 = (**(code **)(*piVar4 + 0x104))();
      iVar6 = (**(code **)(iVar6 + 0x14))(uVar5);
      if ((iVar6 != 0) && (iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(), iVar6 == 0x9497)
         ) {
        FUN_005b096e();
      }
    }
  }
  uVar5 = FUN_00601cbf(abStack_54,"TBMtest1: %d TBMtest2: %d",DAT_00c1f5dc,DAT_00c1f5e0);
  thunk_FUN_004a0764(4,0x172,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  return;
}



// Function: FUN_00463740
// Address: 00463740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00463740(int param_1)

{
  double dVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float10 fVar13;
  char *pcVar14;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  if ((*(char *)(DAT_00971eac + 0x2dc) != '\0') &&
     (piVar7 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00903ad4), piVar7 != (int *)0x0)) {
    uVar8 = (**(code **)(*piVar7 + 0x5c))();
    uVar8 = FUN_00580eb0(local_24,"Num Static VB\'s: %d",uVar8);
    FUN_004611d0(0x104,0x14,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x30))();
    uVar8 = FUN_00580eb0(local_24,"Static VB size: %d",uVar8);
    FUN_004611d0(0x104,0x1e,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x54))();
    uVar8 = FUN_00580eb0(local_24,"Num Static VertexBuff: %d",uVar8);
    FUN_004611d0(0x104,0x28,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 100))();
    uVar8 = FUN_00580eb0(local_24,"Num Dynamic VB\'s: %d",uVar8);
    FUN_004611d0(0x104,0x32,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x38))();
    uVar8 = FUN_00580eb0(local_24,"Dynamic VB size: %d",uVar8);
    FUN_004611d0(0x104,0x3c,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x58))();
    uVar8 = FUN_00580eb0(local_24,"Num Dynamic VertexBuff : %d",uVar8);
    FUN_004611d0(0x104,0x46,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x74))();
    uVar8 = FUN_00580eb0(local_24,"Num Static IndexBuff : %d",uVar8);
    FUN_004611d0(0x104,0x50,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x78))();
    uVar8 = FUN_00580eb0(local_24,"Num Dynamic IndexBuff : %d",uVar8);
    FUN_004611d0(0x104,0x5a,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x14))();
    uVar8 = FUN_00580eb0(local_24,"Num drawCalls: %d",uVar8);
    FUN_004611d0(0x104,100,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar9 = (**(code **)(*piVar7 + 0x18))();
    iVar10 = (**(code **)(*piVar7 + 0x14))();
    uVar8 = FUN_00580eb0(local_24,"Num tris/drawCalls: %d",(iVar9 + 1U) / (iVar10 + 1U));
    FUN_004611d0(0x104,0x6e,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x18))();
    uVar8 = FUN_00580eb0(local_24,"Tris: %d",uVar8);
    FUN_004611d0(400,4,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iStack_28 = DAT_009a2158;
    iStack_30 = (**(code **)(*piVar7 + 0x18))();
    iStack_30 = iStack_30 + 1;
    iVar9 = FUN_00804af0();
    uVar8 = FUN_00580eb0(local_24,"Tris/s: %dk",iVar9 / 1000);
    FUN_004611d0(500,4,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x24))();
    uVar8 = FUN_00580eb0(local_24,"Textures loaded: %d",uVar8);
    FUN_004611d0(500,0x14,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar9 = (**(code **)(*piVar7 + 0x28))();
    uVar8 = FUN_00580eb0(local_24,"Total Size of textures loaded: %dk",
                         (int)(iVar9 + 1 + (iVar9 + 1 >> 0x1f & 0x3ffU)) >> 10);
    FUN_004611d0(500,0x1e,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar9 = (**(code **)(*piVar7 + 0x7c))();
    uVar8 = FUN_00580eb0(local_24,"Available texture memory: %dk",
                         (int)(iVar9 + 1 + (iVar9 + 1 >> 0x1f & 0x3ffU)) >> 10);
    FUN_004611d0(500,0x28,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = (**(code **)(*piVar7 + 0x2c))();
    uVar8 = FUN_00580eb0(local_24,"Num of texture switches: %d",uVar8);
    FUN_004611d0(500,0x32,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar9 = (**(code **)(*piVar7 + 0x20))();
    uVar8 = FUN_00580eb0(local_24,"Size of textures loaded: %dk",
                         (int)(iVar9 + (iVar9 >> 0x1f & 0x3ffU)) >> 10);
    FUN_004611d0(500,0x3c,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_34 = 0;
    piStack_38 = (int *)0x0;
    uStack_3c = 0;
    FUN_005819b0(&uStack_34,&piStack_38,&uStack_3c);
    uVar8 = FUN_00580eb0(local_24,"Memory Usage:%6uK Peak:%6uK",0,0);
    FUN_004611d0(500,0x46,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = FUN_00580eb0(local_24,"faults #:%d usage:%6uK peak:%6uK",uStack_34,piStack_38,uStack_3c)
    ;
    FUN_004611d0(500,0x50,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar8 = FUN_00580eb0(local_24,"memPools:%d usage:%uKB new:%d mem:%uKB",DAT_009bfdd0,
                         (int)(DAT_009bfdd4 + (DAT_009bfdd4 >> 0x1f & 0x3ffU)) >> 10,DAT_00973ab4,
                         (int)(DAT_00973ab0 + (DAT_00973ab0 >> 0x1f & 0x3ffU)) >> 10);
    FUN_004611d0(500,100,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  uVar8 = DAT_009c94f0;
  DAT_009c94f0 = 0;
  uVar8 = FUN_00580eb0(local_24,"CollFaces: %d",uVar8);
  FUN_004611d0(100,4,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"CheckObjects: %d",DAT_00974e48);
  FUN_004611d0(100,0x28,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"CheckVecs: %d",DAT_00974e4c);
  FUN_004611d0(100,0x3c,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"Interpolation Uf:%.1f Of:%.1f phy:%.1f",(double)_DAT_00974e50,
                       (double)_DAT_00974e54,(double)(_DAT_00974e20 * _DAT_008c4fb4));
  FUN_004611d0(100,0x50,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar9 = DAT_009a1574;
  _DAT_009ab65c = 0;
  DAT_00974e4c = 0;
  DAT_00974e48 = 0;
  iVar10 = FUN_00609d90();
  uVar8 = FUN_00580eb0(local_24,"Particles: %d",iVar10 + iVar9);
  FUN_004611d0(0x104,4,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar9 = FUN_00609bf0();
  iVar10 = *(int *)(iVar9 + 0x44) - DAT_00976248;
  if (DAT_009576dc < iVar10) {
    DAT_009576dc = iVar10;
  }
  if (iVar10 < DAT_009576d8) {
    DAT_009576d8 = iVar10;
  }
  _DAT_009576d4 = _DAT_009576d4 + -1;
  if (_DAT_009576d4 < 0) {
    DAT_009576dc = -1;
    DAT_009576d8 = 999999;
    _DAT_009576d4 = 100;
  }
  uVar8 = FUN_00580eb0(local_24,"Allocs: %d",*(undefined4 *)(iVar9 + 0x48));
  FUN_004611d0(8,100,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"Allocs calls: %d",*(undefined4 *)(iVar9 + 0x44));
  FUN_004611d0(8,0x70,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"Calls/frame: %d Max: %d Min: %d",iVar10,DAT_009576dc,DAT_009576d8);
  FUN_004611d0(8,0x7c,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar10 = (**(code **)(*DAT_0097d764 + 0x28))();
  uVar8 = FUN_00580eb0(local_24,"NumObjects: %d",*(undefined4 *)(iVar10 + 8));
  FUN_004611d0(8,0x88,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar10 = (**(code **)(*DAT_0097d764 + 0x2c))();
  uVar8 = FUN_00580eb0(local_24,"NumNoCollObjects: %d",*(undefined4 *)(iVar10 + 8));
  FUN_004611d0(8,0x94,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"NumFileOpens: %d",*(undefined4 *)(DAT_009c9508 + 0x2c));
  FUN_004611d0(8,0xa0,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"NumFileExists: %d",*(undefined4 *)(DAT_009c9508 + 0x30));
  FUN_004611d0(8,0xac,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar8 = FUN_00580eb0(local_24,"NumBytesRead: %d",*(undefined4 *)(DAT_009c9508 + 0x24));
  FUN_004611d0(8,0xb8,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar10 = DAT_009a1574;
  DAT_00976248 = *(int *)(iVar9 + 0x44);
  iVar9 = FUN_00609d90();
  uVar8 = FUN_00580eb0(local_24,"Particles: %d",iVar9 + iVar10);
  FUN_004611d0(0x104,4,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  puVar2 = *(undefined4 **)(DAT_00971eac + 0x228);
  if ((puVar2 != (undefined4 *)0x0) && (*(int *)(DAT_00971eac + 0x22c) - (int)puVar2 >> 2 != 0)) {
    piVar7 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))(*puVar2);
    if ((piVar7 != (int *)0x0) && (iVar9 = (**(code **)(*piVar7 + 0x38))(), iVar9 != 0)) {
      if ((_DAT_00976244 & 1) == 0) {
        _DAT_00976244 = _DAT_00976244 | 1;
        DAT_00976238 = 0.0;
        _DAT_0097623c = 0.0;
        DAT_00976240 = 0.0;
      }
      piVar7 = (int *)(**(code **)(*piVar7 + 0x38))();
      iVar9 = (**(code **)(*piVar7 + 0x3c))();
      fVar3 = *(float *)(iVar9 + 0x30) - DAT_00976238;
      fVar4 = *(float *)(iVar9 + 0x34) - _DAT_0097623c;
      fVar5 = *(float *)(iVar9 + 0x38) - DAT_00976240;
      if (_DAT_008c41ac < *(float *)(DAT_00971eac + 0x180)) {
        uVar8 = FUN_00580eb0(local_24,"Speed: %f",
                             (double)((SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3) /
                                      *(float *)(DAT_00971eac + 0x180)) *
                                     (float)s_fff_NumBytesRead___d_008d5e3c._0_4_));
        FUN_004611d0(500,0x15e,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      iVar9 = (**(code **)(*piVar7 + 0x3c))();
      DAT_00976240 = *(float *)(iVar9 + 0x38);
      _DAT_0097623c = *(float *)(iVar9 + 0x34);
      DAT_00976238 = *(float *)(iVar9 + 0x30);
      uStack_34 = 0;
      (**(code **)(*piVar7 + 8))(DAT_008dcbe0);
      FUN_0045f3f0();
      if (piStack_38 != (int *)0x0) {
        iVar9 = (**(code **)(*piStack_38 + 0x24))(DAT_008dcc10,DAT_008dcc10);
        uVar8 = FUN_00580eb0(&iStack_28,"RPM: %f",(double)*(float *)(iVar9 + 0xa0));
        FUN_004611d0(500,0x168,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_28);
        uVar8 = FUN_00580eb0(&iStack_28,"Gear: %d",*(undefined4 *)(iVar9 + 0xbc));
        FUN_004611d0(500,0x172,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_28);
      }
      piVar11 = (int *)(**(code **)(*piVar7 + 0x24))(DAT_008dcc10,DAT_008dcc10);
      cVar6 = (**(code **)(*piVar11 + 0xe0))();
      if (cVar6 != '\0') {
        (**(code **)(*piVar11 + 0x78))();
        uVar8 = FUN_00580eb0();
        FUN_004611d0(500,0x17c,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_30);
        (**(code **)(*piVar11 + 0x7c))();
        uVar8 = FUN_00580eb0();
        FUN_004611d0(500,0x186,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_30);
        (**(code **)(*piVar11 + 0x38))();
        uVar8 = FUN_00580eb0();
        FUN_004611d0(500,400,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_30);
        (**(code **)(*piVar11 + 0x3c))();
        uVar8 = FUN_00580eb0();
        FUN_004611d0(500,0x19a,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_30);
      }
      if (DAT_009a9458 != (int *)0x0) {
        uVar8 = (**(code **)(*DAT_009a9458 + 0x4c))(DAT_00976238,DAT_00976240);
        uVar8 = FUN_00580eb0(&iStack_30,"Material: %u",uVar8);
        FUN_004611d0(500,0x1a4,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_30);
      }
      (**(code **)(*piVar7 + 0x44))();
      uVar8 = FUN_00580eb0();
      FUN_004611d0(500,0x1ae,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_30);
      iVar9 = (**(code **)(*piVar7 + 0x34))();
      uStack_34 = (**(code **)(*piVar7 + 0x34))();
      pfVar12 = (float *)(**(code **)(*piVar7 + 0x34))();
      uVar8 = FUN_00580eb0(local_24,"position: %f %f %f",(double)*pfVar12,
                           (double)*(float *)(iStack_28 + 4),(double)*(float *)(iVar9 + 8));
      FUN_004611d0(500,0x1b8,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      uVar8 = FUN_00580eb0(local_24,"disabledFlag: %d",piVar7[1] & 1);
      FUN_004611d0(500,0x1c2,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      if (piVar7[0x1a] != 0) {
        uVar8 = FUN_00580eb0(local_24,"ghostActive: %d",*(undefined1 *)(piVar7[0x1a] + 0xc));
        FUN_004611d0(500,0x1cc,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      if (*(int *)(param_1 + 0xbc) != 0) {
        uVar8 = FUN_005b8340();
        uVar8 = FUN_00580eb0(local_24,"Shadow gen: %u",uVar8);
        FUN_004611d0(500,0x1d6,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        uVar8 = FUN_005b8350();
        uVar8 = FUN_00580eb0(local_24,"Shadow app: %u",uVar8);
        FUN_004611d0(500,0x1e0,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
    }
    fVar3 = _DAT_008c53c8 / _DAT_009a1670;
    DAT_00976234 = DAT_00976234 + 1;
    uVar8 = FUN_00580eb0(local_24,"Sleeping:%f  pA:%f  pS:%f  rS:%f",(double)(fVar3 * _DAT_009a1678)
                         ,(double)(_DAT_009a1688 * fVar3),(double)(_DAT_009a1684 * fVar3),
                         (double)(_DAT_009a1680 * fVar3));
    FUN_004611d0(500,0x14a,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (200 < DAT_00976234) {
      _DAT_009a1670 = 0.0;
      _DAT_009a167c = 0;
      _DAT_009a1678 = 0.0;
      _DAT_009a1674 = 0;
      _DAT_009a1688 = 0.0;
      _DAT_009a1684 = 0.0;
      _DAT_009a1680 = 0.0;
      DAT_00976234 = 0;
    }
  }
  if (DAT_0095f8d4 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  dVar1 = (double)CONCAT44(DAT_009a2164,DAT_009a2160);
  if (piVar7 == (int *)0x0) {
    pcVar14 = "Time:  %.2f";
  }
  else {
    fVar13 = (float10)(**(code **)(*piVar7 + 0x10c))();
    if (fVar13 < (float10)_DAT_008d2a78 != (fVar13 == (float10)_DAT_008d2a78)) {
      uStack_34 = DAT_009a2160;
      iStack_30 = DAT_009a2164;
      iStack_2c = (**(code **)(piVar7[-0x51] + 0x118))();
      uVar8 = FUN_00580eb0();
      goto LAB_0046468c;
    }
    fVar13 = (float10)(**(code **)(*piVar7 + 0x10c))();
    dVar1 = (double)fVar13;
    pcVar14 = "Time: -%.2f";
  }
  uVar8 = FUN_00580eb0(&iStack_28,pcVar14,dVar1);
LAB_0046468c:
  FUN_004611d0(4,0x15e,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &iStack_28);
  iVar9 = DAT_0095f8d4[5];
  uVar8 = (**(code **)(*DAT_0095f8d4 + 0x10c))();
  uVar8 = FUN_00580eb0(&iStack_28,"NrOfPlayers: %i/%i",iVar9,uVar8);
  FUN_004611d0(4,0x168,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &iStack_28);
  puVar2 = *(undefined4 **)(DAT_00971eac + 0x228);
  if (((puVar2 != (undefined4 *)0x0) && (*(int *)(DAT_00971eac + 0x22c) - (int)puVar2 >> 2 != 0)) &&
     (iVar9 = (**(code **)(*DAT_0095f8d4 + 0x24))(*puVar2), iVar9 != 0)) {
    piVar7 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))(**(undefined4 **)(DAT_00971eac + 0x228));
    piVar7 = (int *)(**(code **)(*piVar7 + 0x38))();
    if ((piVar7 != (int *)0x0) &&
       (iVar9 = (**(code **)(*(int *)piVar7[0x13] + 0xc))(), iVar9 == DAT_008dcd10)) {
      iStack_2c = piVar7[0x47];
      uVar8 = (**(code **)(*piVar7 + 0x104))();
      iVar9 = (**(code **)(iStack_2c + 0x14))(uVar8);
      if ((iVar9 != 0) &&
         (iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))(), iVar9 == DAT_008dcd20)) {
        FUN_00539680();
      }
    }
  }
  uVar8 = FUN_00580eb0(&iStack_28,"TBMtest1: %d TBMtest2: %d",DAT_00974e24,DAT_00974e28);
  FUN_004611d0(4,0x172,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &iStack_28);
  return;
}



// Original: makeScript
// Cleaned: makeScript
// Address: 0x08295420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArmsTemplate::makeScript(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::world::FireArmsTemplate::makeScript(FireArmsTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  ostream *poVar5;
  ostream *poVar6;
  undefined4 uVar7;
  uint *puVar8;
  FireArmsTemplate *pFVar9;
  char *pcVar10;
  FireArmsTemplate FVar11;
  FireArmsTemplate *pFVar12;
  code *pcVar13;
  BaseVector3 *pBVar14;
  double dVar15;
  uint local_128;
  uint local_124;
  BaseVector3 *local_120;
  allocator local_11c [16];
  int local_10c [4];
  undefined *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  char *local_d8;
  char *local_d4;
  int local_d0;
  uint local_cc;
  locale local_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  cVar3 = AnimatedBundleTemplate::makeScript((AnimatedBundleTemplate *)this,param_1);
  uVar7 = 0;
  if (cVar3 != '\0') {
    std::ios_base::ios_base(local_a0);
    local_fc = (undefined *)std::ostringstream::VTT._4_4_;
    local_a4 = (undefined *)0x8712490;
    *(undefined4 *)((ostream *)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
         std::ostringstream::VTT._8_4_;
    std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_fc + *(int *)((int)local_fc + -0xc)));
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712540;
    local_f4 = 0;
    local_f0 = 0;
    local_ec = 0x2000;
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = (char *)0x0;
    local_d4 = (char *)0x0;
    local_d0 = 0;
    local_cc = 0;
    std::locale::locale(local_c8);
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_f8 = 0x8712610;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_f0 = std::string::_S_empty_rep_storage;
    local_a8 = &DAT_0871273c;
    local_ec = 0x200;
    local_cc = 0x10;
    (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0);
    pFVar9 = this + 0x1f0;
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    iVar4 = std::string::compare((char *)pFVar9);
    if (iVar4 != 0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.projectileTemplate ");
      poVar5 = std::operator<<(poVar5,(string *)pFVar9);
      std::ostream::operator<<(poVar5,pcVar13);
      pFVar9 = this + 0x204;
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.projectilePosition ");
      poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pFVar9);
      std::ostream::operator<<(poVar5,pcVar13);
      local_120 = *(BaseVector3 **)(this + 0x210);
      if (local_120 != *(BaseVector3 **)(this + 0x214)) {
        do {
          pBVar14 = local_120;
          poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addProjectilePosition ");
          poVar5 = ref2::operator<<(poVar5,pBVar14);
          std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
          local_120 = local_120 + 0xc;
        } while (local_120 != *(BaseVector3 **)(this + 0x214));
      }
    }
    pFVar9 = this + 0x1f8;
    iVar4 = std::string::compare((char *)pFVar9);
    if (iVar4 != 0) {
      pFVar12 = this + 0x248;
      pcVar13 = std::endl<char,std::char_traits<char>>;
      pcVar10 = " ";
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setTracerTemplate ");
      poVar5 = std::operator<<(poVar5,(string *)pFVar9);
      poVar5 = std::operator<<(poVar5,pcVar10);
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pFVar12);
      std::ostream::operator<<(poVar5,pcVar13);
    }
    pFVar9 = this + 0x200;
    iVar4 = std::string::compare((char *)pFVar9);
    if (iVar4 != 0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.visibleBarrelTemplate ");
      poVar5 = std::operator<<(poVar5,(string *)pFVar9);
      std::ostream::operator<<(poVar5,pcVar13);
    }
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.magSize ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x228));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x228));
    }
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.numOfMag ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x234));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x234));
    }
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = (ostream *)&local_fc;
    poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.velocity ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x2e8));
    std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    if (*(int *)(this + 0x294) != 0) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.GUIIndex ");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x294));
      }
      else {
        poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x294));
      }
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x1e0);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.hideDuringFireTime ");
      dVar15 = (double)*(float *)(this + 0x1e0);
      poVar6 = (ostream *)std::ostream::operator<<(poVar5,dVar15);
      poVar5 = SUB84(dVar15,0);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    FVar11 = this[0x262];
    if (FVar11 != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.autoReload ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)FVar11);
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (*(int *)(this + 0x230) != 0) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.magType ");
      if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(ulong *)(this + 0x230));
      }
      else {
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(ulong *)(this + 0x230));
      }
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (*(int *)(this + 0x238) != 0) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.ammoType ");
      if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(ulong *)(this + 0x238));
      }
      else {
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(ulong *)(this + 0x238));
      }
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x23c);
    if ((byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.reloadtime ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x23c));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x1e4);
    if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) &&
       (this[0x330] != (FireArmsTemplate)0x0)) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.recoilSpeed ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x1e4));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x1e8);
    if (((byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40) &&
       (this[0x330] != (FireArmsTemplate)0x0)) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.recoilSize ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x1e8));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x240);
    if ((byte)(fVar2 < _DAT_0866d614 |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0866d614)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_0866d614) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.roundOfFire ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x240));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x2ec);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.fireingForce ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x2ec));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (*(int *)(this + 0x2d4) != 8) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      uVar7 = *(undefined4 *)(this + 0x2d4);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setInputFire ");
      poVar6 = (ostream *)world::operator<<(poVar6,uVar7);
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (*(int *)(this + 0x2d8) != 0x18) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      uVar7 = *(undefined4 *)(this + 0x2d8);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setInputReload ");
      poVar6 = (ostream *)world::operator<<(poVar6,uVar7);
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (this[0x265] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.autoFire 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x270);
    if ((byte)(fVar2 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.zoomFov ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x270));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x274);
    if ((byte)(fVar2 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.SoldierZoomFov ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x274));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x278);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar2 = *(float *)(this + 0x27c),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x280),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pFVar9 = this + 0x278;
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.soldierZoomPosition ");
      poVar6 = ref2::operator<<(poVar6,(BaseVector3 *)pFVar9);
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x284);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar2 = *(float *)(this + 0x288),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x28c),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pFVar9 = this + 0x284;
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.soldierCameraPosition ");
      poVar6 = ref2::operator<<(poVar6,(BaseVector3 *)pFVar9);
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (this[0x26c] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.useScope 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x268);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.UnZoomBetweenFireTime ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x268));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x264] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.fireInCameraDof 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x2dc);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar2 = *(float *)(this + 0x2e0),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x2e4),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pFVar9 = this + 0x2dc;
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.rotationalSpeed ");
      poVar6 = ref2::operator<<(poVar6,(BaseVector3 *)pFVar9);
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (this[0x263] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.selfDestroy 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x1dc);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.fireDelay ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x1dc));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x300);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.heatAddWhenFire ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x300));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x304);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.coolDownPerSec ");
      poVar6 = (ostream *)
               std::ostream::operator<<(poVar6,(double)(g_simulationFps * *(float *)(this + 0x304)))
      ;
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x260] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.fireOnce 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (this[0x261] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.altFireOnce 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x244);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.delayToUse ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x244));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x290] == (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addRootSpeed 0");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x2fc);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setMinDev ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x2fc));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x2f8);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar2 = *(float *)(this + 0x2f0),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x2f4),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setFireDev ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x2f8));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x2f0));
      poVar5 = std::operator<<(poVar5," ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x2f4));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x330] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setHasRecoilForce 1");
      std::ostream::operator<<(poVar6,pcVar13);
      if (this[0x331] == (FireArmsTemplate)0x0) {
        pcVar13 = std::endl<char,std::char_traits<char>>;
        poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setGoBackOnRecoil 0");
        std::ostream::operator<<(poVar6,pcVar13);
      }
      pFVar9 = this + 0x308;
      if ((*(int *)(this + 0x308) != 0) ||
         (fVar2 = *(float *)(this + 0x30c),
         (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) {
        pcVar13 = std::endl<char,std::char_traits<char>>;
        poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setRecoilForceUp ");
        poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)pFVar9);
        std::ostream::operator<<(poVar6,pcVar13);
      }
      pFVar9 = this + 0x31c;
      if ((*(int *)(this + 0x31c) != 0) ||
         (fVar2 = *(float *)(this + 800),
         (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
        pcVar13 = std::endl<char,std::char_traits<char>>;
        poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setRecoilForceLeftRight ");
        poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)pFVar9);
        std::ostream::operator<<(poVar6,pcVar13);
      }
    }
    if (this[0x1ec] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (this[0x1ed] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    if (this[0x333] != (FireArmsTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.velocityDependentOnHeat 1");
      std::ostream::operator<<(poVar6,pcVar13);
    }
    fVar2 = *(float *)(this + 0x33c);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.timeToNotAllowChange ");
      dVar15 = (double)*(float *)(this + 0x33c);
      poVar6 = (ostream *)std::ostream::operator<<(poVar5,dVar15);
      poVar5 = SUB84(dVar15,0);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_a8);
    }
    else {
      local_128 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar8 = &local_128;
        local_124 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar8 = &local_124;
        }
        local_128 = *puVar8;
      }
      std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_128,local_11c);
    }
    iVar4 = *(int *)(local_10c[0] + -0xc);
    *(undefined1 *)(iVar4 + local_10c[0]) = std::string::_Rep::_S_terminal;
    (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar4,poVar5);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
    uVar7 = 1;
  }
  return uVar7;
}


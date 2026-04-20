// Original: makeScript
// Cleaned: makeScript
// Address: 0x08320B70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PlayerControlObjectTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::PlayerControlObjectTemplate::makeScript
          (PlayerControlObjectTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  ulong uVar3;
  char cVar4;
  ostream *poVar5;
  ostream *poVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  PlayerControlObjectTemplate *pPVar11;
  char *pcVar12;
  PlayerControlObjectTemplate PVar13;
  PlayerControlObjectTemplate *pPVar14;
  undefined4 uVar15;
  code *pcVar16;
  uint local_124;
  uint local_120;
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
  
  cVar4 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  bVar10 = false;
  if (cVar4 != '\0') {
    std::ios_base::ios_base(local_a0);
    local_fc = (undefined *)std::ostringstream::VTT._4_4_;
    local_a4 = (undefined *)0x8712490;
    *(undefined4 *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
         std::ostringstream::VTT._8_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc))
                  );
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
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    if (*(int *)(this + 0x1a0) != -1) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setPcoId ");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1a0));
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1a0));
      }
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    for (uVar9 = 0; uVar9 < (uint)(*(int *)(this + 0x1f8) - *(int *)(this + 500) >> 2);
        uVar9 = uVar9 + 1) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addPcoPosId ");
      uVar3 = *(ulong *)(uVar9 * 4 + *(int *)(this + 500));
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar3);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar3);
      }
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x1f0] != (PlayerControlObjectTemplate)0x0) {
      pcVar16 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.artPos 1");
      std::ostream::operator<<(poVar5,pcVar16);
    }
    if (this[0x1f1] != (PlayerControlObjectTemplate)0x0) {
      pcVar16 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.subPos 1");
      std::ostream::operator<<(poVar5,pcVar16);
    }
    if (this[0x1f2] != (PlayerControlObjectTemplate)0x0) {
      pcVar16 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.sonarPos 1");
      std::ostream::operator<<(poVar5,pcVar16);
    }
    pPVar14 = this + 0x164;
    pcVar16 = std::endl<char,std::char_traits<char>>;
    pPVar11 = this + 0x158;
    pcVar12 = " ";
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setSoldierExitLocation ");
    poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pPVar11);
    poVar5 = std::operator<<(poVar5,pcVar12);
    poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pPVar14);
    std::ostream::operator<<(poVar5,pcVar16);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.GUIIndex ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1ac));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1ac));
    }
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    pcVar16 = std::endl<char,std::char_traits<char>>;
    uVar15 = *(undefined4 *)(this + 0x1dc);
    poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setVehicleCategory ");
    poVar6 = (ostream *)world::operator<<(poVar6,uVar15);
    std::ostream::operator<<(poVar6,pcVar16);
    pcVar16 = std::endl<char,std::char_traits<char>>;
    uVar15 = *(undefined4 *)(this + 0x1e0);
    poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setVehicleType ");
    poVar6 = (ostream *)world::operator<<(poVar6,uVar15);
    std::ostream::operator<<(poVar6,pcVar16);
    fVar2 = *(float *)(this + 0x22c);
    if ((byte)(fVar2 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      pcVar16 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,
                               "rem *** <oxygenUsagerate> <oxygenFillrate> <oxygenDamageRate> <periscopeMinDepth> <periscopeMaxDepth> <maxDepth> <maxDepthDamageRate>"
                              );
      std::ostream::operator<<(poVar5,pcVar16);
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.submarineData ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x218));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x21c));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x220));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x224));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x228));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x22c));
      poVar6 = std::operator<<(poVar5," ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x230));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    pcVar16 = std::endl<char,std::char_traits<char>>;
    PVar13 = this[0x240];
    poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.disableSpawnPointsOnEnter ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)PVar13);
    std::ostream::operator<<(poVar6,pcVar16);
    if (this[0x191] != (PlayerControlObjectTemplate)0x0) {
      pcVar16 = std::endl<char,std::char_traits<char>>;
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.DestroyOnExit 1");
      std::ostream::operator<<(poVar6,pcVar16);
    }
    if (0.0 < *(float *)(this + 0x250)) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<(poVar5,"ObjectTemplate.cameraDelayTime ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x250));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x24c);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<(poVar5,"ObjectTemplate.cameraDelayDistance ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x24c));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (*(int *)(this + 0x244) != -1) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.vehicleCameraShake ");
      if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(ulong *)(this + 0x244));
      }
      else {
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(ulong *)(this + 0x244));
      }
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x248);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<(poVar5,"ObjectTemplate.vehicleFov ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x248));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if (0.0 < *(float *)(this + 0x254)) {
      poVar5 = (ostream *)&local_fc;
      poVar6 = std::operator<<(poVar5,"ObjectTemplate.forwardMod ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(double)*(float *)(this + 0x254));
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_a8);
    }
    else {
      local_124 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar8 = &local_124;
        local_120 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar8 = &local_120;
        }
        local_124 = *puVar8;
      }
      std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,local_11c);
    }
    iVar7 = *(int *)(local_10c[0] + -0xc);
    *(undefined1 *)(iVar7 + local_10c[0]) = std::string::_Rep::_S_terminal;
    iVar7 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar7,poVar5);
    bVar10 = iVar7 == *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
  }
  return bVar10;
}


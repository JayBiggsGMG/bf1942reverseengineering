// Original: makeScript
// Cleaned: makeScript
// Address: 0x0832C7F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SupplyDepotTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::SupplyDepotTemplate::makeScript(SupplyDepotTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  ostream *poVar4;
  ostream *poVar5;
  float *pfVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  SupplyDepotTemplate SVar11;
  string *psVar12;
  code *pcVar13;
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
  
  cVar3 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  bVar10 = false;
  if (cVar3 != '\0') {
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
    fVar2 = *(float *)(this + 0x138);
    if ((byte)(fVar2 < _DAT_08674bc4 |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_08674bc4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_08674bc4) << 0xe) >> 8)) != 0x40) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.radius ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x138));
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    if (*(int *)(this + 0x13c) != 0) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.team ");
      if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(ulong *)(this + 0x13c));
      }
      else {
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(ulong *)(this + 0x13c));
      }
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x141] == (SupplyDepotTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      bVar10 = false;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.workOnSoldiers ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,bVar10);
      std::ostream::operator<<(poVar4,pcVar13);
    }
    SVar11 = this[0x140];
    if (SVar11 != (SupplyDepotTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.workOnVehicles ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(bool)SVar11);
      std::ostream::operator<<(poVar4,pcVar13);
    }
    iVar8 = 0;
    for (uVar9 = 0; uVar9 < (uint)(*(int *)(this + 0x148) - *(int *)(this + 0x144) >> 2);
        uVar9 = uVar9 + 1) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addAmmoType ");
      if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
        poVar4 = (ostream *)
                 std::ostream::operator<<(poVar4,*(ulong *)(*(int *)(this + 0x144) + iVar8));
      }
      else {
        poVar4 = (ostream *)
                 std::ostream::operator<<(poVar4,*(ulong *)(*(int *)(this + 0x144) + iVar8));
      }
      poVar4 = std::operator<<(poVar4," ");
      poVar4 = (ostream *)
               std::ostream::operator<<(poVar4,(double)*(float *)(*(int *)(this + 0x150) + iVar8));
      poVar4 = std::operator<<(poVar4," ");
      poVar4 = (ostream *)
               std::ostream::operator<<(poVar4,(double)*(float *)(*(int *)(this + 0x168) + iVar8));
      poVar4 = std::operator<<(poVar4," ");
      pfVar6 = (float *)(*(int *)(this + 0x180) + iVar8);
      iVar8 = iVar8 + 4;
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*pfVar6);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    for (uVar9 = 0; uVar9 < (uint)(*(int *)(this + 0x1a4) - *(int *)(this + 0x1a0) >> 2);
        uVar9 = uVar9 + 1) {
      iVar8 = uVar9 * 4;
      psVar12 = (string *)(iVar8 + *(int *)(this + 0x1a0));
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addVehicleType ");
      poVar4 = std::operator<<(poVar4,psVar12);
      poVar4 = std::operator<<(poVar4," ");
      poVar4 = (ostream *)
               std::ostream::operator<<(poVar4,(double)*(float *)(*(int *)(this + 0x1ac) + iVar8));
      poVar4 = std::operator<<(poVar4," ");
      poVar4 = (ostream *)
               std::ostream::operator<<(poVar4,(double)*(float *)(*(int *)(this + 0x1c4) + iVar8));
      poVar4 = std::operator<<(poVar4," ");
      poVar4 = (ostream *)
               std::ostream::operator<<(poVar4,(double)*(float *)(iVar8 + *(int *)(this + 0x1dc)));
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setHealth ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x194));
    poVar4 = std::operator<<(poVar4," ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x18c));
    poVar5 = std::operator<<(poVar4," ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x19c));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_a8);
    }
    else {
      local_124 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar7 = &local_124;
        local_120 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar7 = &local_120;
        }
        local_124 = *puVar7;
      }
      std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,local_11c);
    }
    iVar8 = *(int *)(local_10c[0] + -0xc);
    *(undefined1 *)(iVar8 + local_10c[0]) = std::string::_Rep::_S_terminal;
    iVar8 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar8,poVar4);
    bVar10 = iVar8 == *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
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


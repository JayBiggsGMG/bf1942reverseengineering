// Original: makeScript
// Cleaned: makeScript
// Address: 0x08327CE0


/* dice::ref2::world::SeatObjectTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::SeatObjectTemplate::makeScript(SeatObjectTemplate *this,IStream *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  uint uVar5;
  uint *puVar6;
  ios_base *this_00;
  byte bVar7;
  bool bVar8;
  SeatObjectTemplate *pSVar9;
  ios_base *piVar10;
  code *pcVar11;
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
  
  cVar2 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  bVar8 = false;
  if (cVar2 != '\0') {
    this_00 = local_a0;
    std::ios_base::ios_base(this_00);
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
    bVar7 = 0;
    local_a8 = &DAT_0871273c;
    local_ec = 0x200;
    local_cc = 0x10;
    (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0,0);
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    uVar5 = *(uint *)(this + 0x158);
    if (uVar5 != 0) {
      while( true ) {
        this_00 = (ios_base *)(1 << (bVar7 & 0x1f));
        if (0 < (int)((uint)this_00 & uVar5)) {
          pcVar11 = std::endl<char,std::char_traits<char>>;
          piVar10 = this_00;
          poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.seatFlags ");
          poVar4 = (ostream *)world::operator<<(poVar4,piVar10);
          std::ostream::operator<<(poVar4,pcVar11);
        }
        bVar7 = bVar7 + 1;
        if (0x1f < (int)this_00) break;
        uVar5 = *(uint *)(this + 0x158);
      }
    }
    pSVar9 = this + 0x15c;
    if (*(int *)(*(int *)(this + 0x15c) + -0xc) != 0) {
      pcVar11 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.seatAnimationUpperBody ");
      poVar4 = std::operator<<(poVar4,(string *)pSVar9);
      std::ostream::operator<<(poVar4,pcVar11);
    }
    pSVar9 = this + 0x160;
    if (*(int *)(*(int *)(this + 0x160) + -0xc) != 0) {
      pcVar11 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.seatAnimationLowerBody ");
      poVar4 = std::operator<<(poVar4,(string *)pSVar9);
      std::ostream::operator<<(poVar4,pcVar11);
    }
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_a8);
    }
    else {
      local_124 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar6 = &local_124;
        local_120 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar6 = &local_120;
        }
        local_124 = *puVar6;
      }
      std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,local_11c);
    }
    iVar3 = *(int *)(local_10c[0] + -0xc);
    *(undefined1 *)(iVar3 + local_10c[0]) = std::string::_Rep::_S_terminal;
    iVar3 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar3,this_00);
    bVar8 = iVar3 == *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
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
  return bVar8;
}


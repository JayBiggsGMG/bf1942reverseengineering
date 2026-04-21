// Original: makeScript
// Cleaned: makeScript
// Address: 0x0829B840


/* dice::ref2::world::HandFireArmsTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::HandFireArmsTemplate::makeScript(HandFireArmsTemplate *this,IStream *param_1)

{
  int *piVar1;
  char cVar2;
  ostream *poVar3;
  ostream *this_00;
  int iVar4;
  uint *puVar5;
  bool bVar6;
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
  
  cVar2 = FireArmsTemplate::makeScript((FireArmsTemplate *)this,param_1);
  bVar6 = false;
  if (cVar2 != '\0') {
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
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    if (*(int *)(this + 0x35c) != -1) {
      poVar3 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.itemType ");
      if (((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 8) == 0)) {
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x35c));
      }
      else {
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x35c));
      }
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    if (*(int *)(this + 0x358) != -1) {
      poVar3 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.itemIndex ");
      if (((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 8) == 0)) {
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x358));
      }
      else {
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x358));
      }
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    poVar3 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setTurnDev ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x370));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x364));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x368));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x36c));
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    poVar3 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setSpeedDev ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x380));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x374));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x378));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x37c));
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    poVar3 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setMiscDev ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x38c));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 900));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x388));
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    poVar3 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setDevMod ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x390));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x394));
    poVar3 = std::operator<<(poVar3," ");
    this_00 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(this + 0x398));
    std::ostream::operator<<(this_00,std::endl<char,std::char_traits<char>>);
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_a8);
    }
    else {
      local_124 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar5 = &local_124;
        local_120 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar5 = &local_120;
        }
        local_124 = *puVar5;
      }
      std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,local_11c);
    }
    iVar4 = *(int *)(local_10c[0] + -0xc);
    *(undefined1 *)(iVar4 + local_10c[0]) = std::string::_Rep::_S_terminal;
    iVar4 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar4,poVar3);
    bVar6 = iVar4 == *(int *)(local_10c[0] + -0xc);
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
  }
  return bVar6;
}


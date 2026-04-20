// Original: makeScript
// Cleaned: makeScript
// Address: 0x0828B9A0


/* dice::ref2::world::ControlPointTemplate::makeScript(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::world::ControlPointTemplate::makeScript(ControlPointTemplate *this,IStream *param_1)

{
  string *psVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  ostream *poVar5;
  undefined4 uVar6;
  uint *puVar7;
  ControlPointTemplate CVar8;
  ControlPointTemplate *pCVar9;
  code *pcVar10;
  uint local_134;
  uint local_130;
  allocator local_12c [16];
  int local_11c [4];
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
  uVar6 = 0;
  if (cVar4 != '\0') {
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
    pCVar9 = this + 8;
    if (*(int *)(*(int *)(this + 8) + -0xc) != 0) {
      pcVar10 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setName ");
      poVar5 = std::operator<<(poVar5,(string *)pCVar9);
      std::ostream::operator<<(poVar5,pcVar10);
    }
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.radius ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x1dc));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.team ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1e0));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1e0));
    }
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.spawnGroupId ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x208));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x208));
    }
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    if (*(int *)(this + 0x20c) != -1) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.secondSpawnGroupId ");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x20c));
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x20c));
      }
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.objectSpawnerId ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x210));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x210));
    }
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.areaValueTeam1 ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x218));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.areaValueTeam2 ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x21c));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.timeToGetControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 500));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.timeToLoseControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x1f8));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    pcVar10 = std::endl<char,std::char_traits<char>>;
    CVar8 = this[0x1fc];
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.disableIfEnemyInsideRadius ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)CVar8);
    std::ostream::operator<<(poVar5,pcVar10);
    pcVar10 = std::endl<char,std::char_traits<char>>;
    CVar8 = this[0x1fd];
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.disableWhenLosingControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)CVar8);
    std::ostream::operator<<(poVar5,pcVar10);
    pcVar10 = std::endl<char,std::char_traits<char>>;
    CVar8 = this[0x1fe];
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.loseControlWhenEnemyClose ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)CVar8);
    std::ostream::operator<<(poVar5,pcVar10);
    pcVar10 = std::endl<char,std::char_traits<char>>;
    CVar8 = this[0x1ff];
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.loseControlWhenNotClose ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)CVar8);
    std::ostream::operator<<(poVar5,pcVar10);
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.minNrToTakeControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x204));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    local_10c[0] = *(int *)(*(int *)(this + 0x1e8) + 8);
    local_11c[0] = *(int *)(this + 0x1e8);
    if (local_10c[0] != local_11c[0]) {
      do {
        psVar1 = (string *)(local_10c[0] + 0x14);
        poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setTeamGeometry ");
        if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(local_10c[0] + 0x10));
        }
        else {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(local_10c[0] + 0x10));
        }
        poVar5 = std::operator<<(poVar5," ");
        poVar5 = std::operator<<(poVar5,psVar1);
        std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
        local_11c[0] = local_10c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_10c);
        local_11c[0] = *(int *)(this + 0x1e8);
      } while (local_10c[0] != local_11c[0]);
    }
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_11c,(string *)&local_a8);
    }
    else {
      local_134 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar7 = &local_134;
        local_130 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar7 = &local_130;
        }
        local_134 = *puVar7;
      }
      std::string::string<char*>((string *)local_11c,local_d8,local_d8 + local_134,local_12c);
    }
    iVar3 = *(int *)(local_11c[0] + -0xc);
    *(undefined1 *)(iVar3 + local_11c[0]) = std::string::_Rep::_S_terminal;
    (**(code **)(*(int *)param_1 + 0x10))(param_1,local_11c[0],iVar3,this);
    LOCK();
    piVar2 = (int *)(local_11c[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
    uVar6 = 1;
  }
  return uVar6;
}


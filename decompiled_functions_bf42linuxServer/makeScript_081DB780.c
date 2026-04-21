// Original: makeScript
// Cleaned: makeScript
// Address: 0x081DB780


/* dice::ref2::world::ObjectTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall dice::ref2::world::ObjectTemplate::makeScript(ObjectTemplate *this,IStream *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  string *psVar6;
  undefined4 uVar7;
  string *psVar8;
  ostream *poVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  ObjectTemplate *pOVar13;
  char *pcVar14;
  code *pcVar15;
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
  (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  pcVar15 = std::endl<char,std::char_traits<char>>;
  psVar6 = (string *)(**(code **)(*(int *)this + 0x14))(this);
  pcVar14 = " ";
  pOVar13 = (ObjectTemplate *)*objectTemplateManager;
  uVar7 = (**(code **)(*(int *)this + 0xc))(this);
  psVar8 = (string *)(**(code **)(pOVar13 + 0x14))(objectTemplateManager,uVar7);
  poVar9 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.create ");
  poVar9 = std::operator<<(poVar9,psVar8);
  poVar9 = std::operator<<(poVar9,pcVar14);
  poVar9 = std::operator<<(poVar9,psVar6);
  std::ostream::operator<<(poVar9,pcVar15);
  if (*(int *)(*(int *)(this + 0xc) + -0xc) != 0) {
    pcVar15 = std::endl<char,std::char_traits<char>>;
    psVar6 = (string *)(**(code **)(*(int *)this + 0x54))(this);
    poVar9 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setNetworkableInfo ");
    poVar9 = std::operator<<(poVar9,psVar6);
    std::ostream::operator<<(poVar9,pcVar15);
  }
  bVar4 = (**(code **)(*(int *)this + 0x20))(this);
  if ((bVar4 & 1) != 0) {
    pcVar15 = std::endl<char,std::char_traits<char>>;
    bVar4 = (**(code **)(*(int *)this + 0x20))(this);
    bVar5 = (bool)(bVar4 & 1);
    poVar9 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.saveInSeparateFile ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,bVar5);
    std::ostream::operator<<(poVar9,pcVar15);
  }
  uVar10 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar10 & 2) != 0) {
    pcVar15 = std::endl<char,std::char_traits<char>>;
    uVar10 = (**(code **)(*(int *)this + 0x20))(this);
    bVar5 = (bool)((byte)(uVar10 >> 1) & 1);
    poVar9 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.createNotInGrid ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,bVar5);
    std::ostream::operator<<(poVar9,pcVar15);
  }
  uVar10 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar10 & 4) != 0) {
    pcVar15 = std::endl<char,std::char_traits<char>>;
    uVar10 = (**(code **)(*(int *)this + 0x20))(this);
    bVar5 = (bool)((byte)(uVar10 >> 2) & 1);
    poVar9 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.createInvisible ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,bVar5);
    std::ostream::operator<<(poVar9,pcVar15);
  }
  uVar10 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar10 & 8) != 0) {
    pcVar15 = std::endl<char,std::char_traits<char>>;
    uVar10 = (**(code **)(*(int *)this + 0x20))(this);
    bVar5 = (bool)((byte)(uVar10 >> 3) & 1);
    poVar9 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.createVisibleInEditor ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,bVar5);
    std::ostream::operator<<(poVar9,pcVar15);
  }
  uVar10 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar10 & 0x10) != 0) {
    pcVar15 = std::endl<char,std::char_traits<char>>;
    pOVar13 = this;
    uVar10 = (**(code **)(*(int *)this + 0x20))(this);
    bVar5 = (bool)((byte)(uVar10 >> 4) & 1);
    poVar9 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.isNotSaveable ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,bVar5);
    std::ostream::operator<<(poVar9,pcVar15);
  }
  if ((local_cc & 0x10) == 0) {
    std::string::string((string *)local_10c,(string *)&local_a8);
  }
  else {
    local_124 = *(uint *)(local_a8 + -0xc);
    if (local_d8 < local_d4) {
      puVar12 = &local_124;
      local_120 = local_d0 - (int)local_d8;
      if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
        puVar12 = &local_120;
      }
      local_124 = *puVar12;
    }
    std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,local_11c);
  }
  iVar3 = *(int *)(local_10c[0] + -0xc);
  *(undefined1 *)(iVar3 + local_10c[0]) = std::string::_Rep::_S_terminal;
  iVar11 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar3,pOVar13);
  iVar3 = *(int *)(local_10c[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return iVar11 == iVar3;
}


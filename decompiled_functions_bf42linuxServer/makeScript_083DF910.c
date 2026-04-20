// Original: makeScript
// Cleaned: makeScript
// Address: 0x083DF910


/* dice::ref2::geom::PatchTerrainTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::geom::PatchTerrainTemplate::makeScript(PatchTerrainTemplate *this,IStream *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  ostream *poVar5;
  ostream *this_00;
  int iVar6;
  uint *puVar7;
  PatchTerrainTemplate *pPVar8;
  code *pcVar9;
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
  (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  pcVar9 = std::endl<char,std::char_traits<char>>;
  psVar4 = (string *)(**(code **)(*(int *)this + 0x14))(this);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.create PatchTerrain ");
  poVar5 = std::operator<<(poVar5,psVar4);
  std::ostream::operator<<(poVar5,pcVar9);
  pPVar8 = this + 0x14;
  pcVar9 = std::endl<char,std::char_traits<char>>;
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.file ");
  poVar5 = std::operator<<(poVar5,(string *)pPVar8);
  std::ostream::operator<<(poVar5,pcVar9);
  pPVar8 = this + 0x18;
  pcVar9 = std::endl<char,std::char_traits<char>>;
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.materialMap ");
  poVar5 = std::operator<<(poVar5,(string *)pPVar8);
  std::ostream::operator<<(poVar5,pcVar9);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.materialSize ");
  if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1c));
  }
  else {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x1c));
  }
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  pPVar8 = this + 0x20;
  pcVar9 = std::endl<char,std::char_traits<char>>;
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.texBaseName ");
  poVar5 = std::operator<<(poVar5,(string *)pPVar8);
  std::ostream::operator<<(poVar5,pcVar9);
  pPVar8 = this + 0x24;
  pcVar9 = std::endl<char,std::char_traits<char>>;
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.detailTexName ");
  poVar5 = std::operator<<(poVar5,(string *)pPVar8);
  std::ostream::operator<<(poVar5,pcVar9);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.detailTexScale ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x28));
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.texOffsetX ");
  if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x2c));
  }
  else {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x2c));
  }
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.texOffsetY ");
  if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x30));
  }
  else {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x30));
  }
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.targetTriCount ");
  if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x34));
  }
  else {
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x34));
  }
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.worldSize ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x38));
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.yScale ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x3c));
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.waterLevel ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x40));
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.waveHeight ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x44));
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  pPVar8 = this + 0x48;
  pcVar9 = std::endl<char,std::char_traits<char>>;
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.waterTexName ");
  poVar5 = std::operator<<(poVar5,(string *)pPVar8);
  std::ostream::operator<<(poVar5,pcVar9);
  pPVar8 = this + 0x4c;
  pcVar9 = std::endl<char,std::char_traits<char>>;
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.waterTexScale ");
  poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pPVar8);
  std::ostream::operator<<(poVar5,pcVar9);
  poVar5 = std::operator<<((ostream *)&local_fc,"GeometryTemplate.seaFloorLevel ");
  this_00 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x58));
  std::ostream::operator<<(this_00,std::endl<char,std::char_traits<char>>);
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
  iVar3 = *(int *)(local_10c[0] + -0xc);
  *(undefined1 *)(iVar3 + local_10c[0]) = std::string::_Rep::_S_terminal;
  iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar3,poVar5);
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
  return iVar6 == iVar3;
}


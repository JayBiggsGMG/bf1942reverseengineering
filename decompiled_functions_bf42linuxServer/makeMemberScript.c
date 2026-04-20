// Original: makeMemberScript
// Cleaned: makeMemberScript
// Address: 0x081AFA50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BundleTemplate::makeMemberScript(dice::ref2::world::BundleTemplate::TemplateInfo
   const*, dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::BundleTemplate::makeMemberScript
          (BundleTemplate *this,TemplateInfo *param_1,IStream *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  int iVar5;
  BaseMatrix4 *pBVar6;
  ushort uVar7;
  TemplateInfo *pTVar8;
  code *pcVar9;
  BaseVector3 *pBVar10;
  ref2 *this_00;
  uint uVar11;
  uint uVar12;
  int local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  undefined *local_fc;
  undefined4 local_f8 [20];
  int local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  std::ios_base::ios_base(local_a0);
  local_a4 = (undefined *)0x8712490;
  uVar11 = 0;
  std::ostream::ostream((ostream *)&local_fc,(streambuf *)(std::ostringstream::VTT + 4));
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  std::stringbuf::stringbuf((stringbuf *)local_f8,0x10,uVar11);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  pcVar9 = std::endl<char,std::char_traits<char>>;
  pTVar8 = param_1;
  poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addTemplate ");
  poVar4 = std::operator<<(poVar4,(string *)pTVar8);
  std::ostream::operator<<(poVar4,pcVar9);
  if (*(int *)(param_1 + 4) != -1) {
    poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setInputId ");
    uVar11 = *(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc);
    if (((uVar11 & 0x40) == 0) && (uVar11 = uVar11 & 8, uVar11 == 0)) {
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(ulong *)(param_1 + 4));
    }
    else {
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(ulong *)(param_1 + 4));
    }
    pcVar9 = std::endl<char,std::char_traits<char>>;
    std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
  }
  if ((((*(float *)(param_1 + 0x3c) < _DAT_08679100) || (_DAT_08679104 < *(float *)(param_1 + 0x3c))
       ) || (*(float *)(param_1 + 0x40) < _DAT_08679100)) ||
     (((_DAT_08679104 < *(float *)(param_1 + 0x40) || (*(float *)(param_1 + 0x44) < _DAT_08679100))
      || (_DAT_08679104 < *(float *)(param_1 + 0x44))))) {
    local_11c = *(float *)(param_1 + 0x3c);
    local_118 = *(float *)(param_1 + 0x40);
    pBVar10 = (BaseVector3 *)&local_10c;
    local_114 = *(float *)(param_1 + 0x44);
    tool::roundVec3(pBVar10,local_11c,local_118,local_114,0x3c23d70a,pcVar9,uVar11);
    poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setPosition ");
    poVar4 = ref2::operator<<(poVar4,pBVar10);
    std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
  }
  this_00 = (ref2 *)&local_10c;
  pBVar6 = (BaseMatrix4 *)(param_1 + 0xc);
  getRotation<float>(this_00,pBVar6);
  local_11c = local_10c;
  local_118 = local_108;
  local_114 = local_104;
  uVar7 = (ushort)(_DAT_08679100 < local_10c) << 8 |
          (ushort)(NAN(_DAT_08679100) || NAN(local_10c)) << 10 |
          (ushort)(_DAT_08679100 == local_10c) << 0xe;
  uVar11 = (uint)uVar7;
  if ((((char)(uVar7 >> 8) == '\0') ||
      (uVar7 = (ushort)(local_10c < _DAT_08679104) << 8 |
               (ushort)(NAN(local_10c) || NAN(_DAT_08679104)) << 10 |
               (ushort)(local_10c == _DAT_08679104) << 0xe, uVar11 = (uint)uVar7,
      (char)(uVar7 >> 8) == '\0')) ||
     ((uVar7 = (ushort)(_DAT_08679100 < local_108) << 8 |
               (ushort)(NAN(_DAT_08679100) || NAN(local_108)) << 10 |
               (ushort)(_DAT_08679100 == local_108) << 0xe, uVar11 = (uint)uVar7,
      (char)(uVar7 >> 8) == '\0' ||
      (((uVar7 = (ushort)(local_108 < _DAT_08679104) << 8 |
                 (ushort)(NAN(local_108) || NAN(_DAT_08679104)) << 10 |
                 (ushort)(local_108 == _DAT_08679104) << 0xe, uVar11 = (uint)uVar7,
        (char)(uVar7 >> 8) == '\0' ||
        (uVar7 = (ushort)(_DAT_08679100 < local_104) << 8 |
                 (ushort)(NAN(_DAT_08679100) || NAN(local_104)) << 10 |
                 (ushort)(_DAT_08679100 == local_104) << 0xe, uVar11 = (uint)uVar7,
        (char)(uVar7 >> 8) == '\0')) ||
       (uVar7 = (ushort)(local_104 < _DAT_08679104) << 8 |
                (ushort)(NAN(local_104) || NAN(_DAT_08679104)) << 10 |
                (ushort)(local_104 == _DAT_08679104) << 0xe, uVar11 = (uint)uVar7,
       (char)(uVar7 >> 8) == '\0')))))) {
    uVar12 = uVar11;
    getRotation<float>((ref2 *)&local_13c,pBVar6);
    local_12c = local_13c;
    local_128 = local_138;
    local_124 = local_134;
    tool::roundVec3(this_00,local_13c,local_138,local_134,0x3c23d70a,pBVar6,uVar11,uVar12);
    poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setRotation ");
    poVar4 = ref2::operator<<(poVar4,(BaseVector3 *)this_00);
    uVar11 = std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
  }
  uVar12 = uVar11;
  std::stringbuf::str();
  iVar3 = *(int *)(local_13c + -0xc);
  *(undefined1 *)(iVar3 + local_13c) = std::string::_Rep::_S_terminal;
  iVar5 = (**(code **)(*(int *)param_2 + 0x10))(param_2,local_13c,iVar3,uVar11,uVar12);
  iVar3 = *(int *)(local_13c + -0xc);
  LOCK();
  piVar1 = (int *)(local_13c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c + -0xc));
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return iVar5 == iVar3;
}


// Original: showPorts
// Cleaned: showPorts
// Address: 0x080D7490


/* dice::bf::Setup::showPorts() const */

void __thiscall dice::bf::Setup::showPorts(Setup *this)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  uint uVar4;
  stringbuf *psVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar6 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  poVar3 = std::operator<<((ostream *)&local_104,"BF1942 port: ");
  if (((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 8) == 0)) {
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 800));
  }
  else {
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 800));
  }
  poVar3 = std::operator<<(poVar3,'\n');
  poVar3 = std::operator<<(poVar3,"GameSpy query port: ");
  if (((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 8) == 0)) {
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x344));
  }
  else {
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x344));
  }
  poVar3 = std::operator<<(poVar3,'\n');
  poVar3 = std::operator<<(poVar3,"ASE query port: ");
  uVar4 = *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc);
  if (((uVar4 & 0x40) == 0) && (uVar4 = uVar4 & 8, uVar4 == 0)) {
    uVar7 = uVar4;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x348));
  }
  else {
    uVar7 = uVar4;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(ulong *)(this + 0x348));
  }
  std::operator<<(poVar3,'\n');
  psVar5 = (stringbuf *)local_100;
  std::stringbuf::str();
  (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,local_11c,psVar5,uVar4,uVar7);
  LOCK();
  piVar1 = (int *)(local_11c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return;
}


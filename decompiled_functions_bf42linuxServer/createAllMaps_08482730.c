// Original: createAllMaps
// Cleaned: createAllMaps
// Address: 0x08482730


/* dice::bf::ai::AIPathfinding::createAllMaps() */

undefined4 dice::bf::ai::AIPathfinding::createAllMaps(void)

{
  int *piVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 in_stack_00000004;
  int *in_stack_00000008;
  undefined4 uVar3;
  int iVar4;
  int local_12c [4];
  int local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar3 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar3);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  (**(code **)(*in_stack_00000008 + 0x118))(local_11c,in_stack_00000008);
  std::operator<<((ostream *)&local_104,(string *)local_11c);
  LOCK();
  piVar1 = (int *)(local_11c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    iVar2 = extraout_ECX;
  }
  iVar4 = iVar2;
  std::operator<<((ostream *)&local_104,"\n");
  (**(code **)(*in_stack_00000008 + 0x11c))((string *)local_12c,in_stack_00000008,iVar2,iVar4);
  std::operator<<((ostream *)&local_104,(string *)local_12c);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return in_stack_00000004;
}


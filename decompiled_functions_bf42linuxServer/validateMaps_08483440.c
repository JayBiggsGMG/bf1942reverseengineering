// Original: validateMaps
// Cleaned: validateMaps
// Address: 0x08483440


/* dice::bf::ai::AIPathfinding::validateMaps() const */

undefined4 dice::bf::ai::AIPathfinding::validateMaps(void)

{
  VehicleMapInfo *this;
  char cVar1;
  ostream *poVar2;
  uint uVar3;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar4;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar4 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar4);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  for (uVar3 = 0;
      uVar3 < (uint)(*(int *)(in_stack_00000008 + 0x18) - *(int *)(in_stack_00000008 + 0x14) >> 2);
      uVar3 = uVar3 + 1) {
    this = *(VehicleMapInfo **)(*(int *)(in_stack_00000008 + 0x14) + uVar3 * 4);
    cVar1 = VehicleMapInfo::validateMaps(this);
    if (cVar1 == '\0') {
      poVar2 = std::operator<<((ostream *)&local_104,(string *)(*(int *)(this + 0x38) + 8));
      poVar2 = std::operator<<(poVar2,":");
      poVar2 = std::operator<<(poVar2,(string *)(this + 0xc5b4));
      poVar2 = std::operator<<(poVar2," is incompatible");
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    }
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


// Original: getVehicleName
// Cleaned: getVehicleName
// Address: 0x08474A70


/* dice::bf::ai::AIConsole::getVehicleName(unsigned int) const */

uint dice::bf::ai::AIConsole::getVehicleName(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  string *psVar4;
  uint in_stack_0000000c;
  char *pcVar5;
  undefined4 uVar6;
  allocator local_15c [80];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  piVar1 = IAIPathfinding::instance;
  if (IAIPathfinding::instance == (int *)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if (in_stack_0000000c < uVar3) {
      std::ios_base::ios_base(local_a8);
      local_ac = 0x8712490;
      uVar6 = 0;
      std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6);
      std::ios::init((EVP_PKEY_CTX *)&local_ac);
      psVar4 = (string *)(**(code **)(*piVar1 + 0x1c))(piVar1);
      std::operator<<((ostream *)&local_104,psVar4);
      cVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
      if (cVar2 == '\0') {
        std::operator<<((ostream *)&local_104," (Not used)");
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
      return param_1;
    }
    pcVar5 = "Invalid vehicle id";
  }
  std::string::string((string *)param_1,pcVar5,local_15c);
  return param_1;
}


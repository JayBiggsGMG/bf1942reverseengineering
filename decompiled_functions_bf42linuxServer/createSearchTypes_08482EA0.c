// Original: createSearchTypes
// Cleaned: createSearchTypes
// Address: 0x08482EA0


/* dice::bf::ai::AIPathfinding::createSearchTypes(unsigned int) */

uint dice::bf::ai::AIPathfinding::createSearchTypes(uint param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  string *psVar4;
  ostream *poVar5;
  StrategicMap *this;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 uVar6;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  int local_15c [4];
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  psVar4 = (string *)(**(code **)(*game + 0x7c))(game);
  std::string::string((string *)local_15c,psVar4);
  strlen("Pathfinding/");
  std::string::append((char *)local_15c,0x86a7498);
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar6 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  iVar2 = in_stack_0000000c * 4;
  cVar3 = LocalMap::loadRawFile
                    ((LocalMap *)
                     (*(int *)(*(int *)(*(int *)(*(int *)(in_stack_00000008 + 0x20) + iVar2) + 0xc)
                              + 0xc5d4) + 0x120),(string *)local_15c);
  if (cVar3 == '\0') {
    psVar4 = *(string **)(iVar2 + *(int *)(in_stack_00000008 + 0x20));
    iVar2 = *(int *)(*(int *)(psVar4 + 0xc) + 0x38);
    poVar5 = std::operator<<((ostream *)&local_104,"Unable to load local map ");
    poVar5 = std::operator<<(poVar5,psVar4);
    poVar5 = std::operator<<(poVar5,":");
    std::operator<<(poVar5,(string *)(iVar2 + 8));
  }
  else {
    local_25c = 0;
    local_258 = 0;
    local_254 = 0;
    local_14c = 0;
    local_148 = 0;
    local_144 = 0;
    this = (StrategicMap *)
           (*(int *)(*(int *)(*(int *)(in_stack_00000008 + 0x20) + iVar2) + 0xc) + 0xc5b4);
    StrategicMap::load(this,(string *)local_15c);
    StrategicMap::update((MapPos *)this,(MapPos *)&local_25c);
    StrategicMap::save(this,(string *)local_15c);
    psVar4 = *(string **)(iVar2 + *(int *)(in_stack_00000008 + 0x20));
    iVar2 = *(int *)(psVar4 + 0xc);
    poVar5 = std::operator<<((ostream *)&local_104,"Strategic search map created for ");
    poVar5 = std::operator<<(poVar5,psVar4);
    poVar5 = std::operator<<(poVar5,":");
    poVar5 = std::operator<<(poVar5,(string *)(iVar2 + 0xc5b4));
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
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
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return param_1;
}


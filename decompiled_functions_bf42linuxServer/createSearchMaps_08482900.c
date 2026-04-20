// Original: createSearchMaps
// Cleaned: createSearchMaps
// Address: 0x08482900


/* dice::bf::ai::AIPathfinding::createSearchMaps(unsigned int) */

uint dice::bf::ai::AIPathfinding::createSearchMaps(uint param_1)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  ostream *poVar4;
  IAIMeshLoader *this;
  bool bVar5;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 uVar6;
  int local_15c [4];
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  bVar5 = IAIMeshLoader::instance == (IAIMeshLoader *)0x0;
  this = IAIMeshLoader::instance;
  if (bVar5) {
    this = operator_new(0x10);
    IAIMeshLoader::IAIMeshLoader(this);
    *(undefined ***)this = &PTR__AIMeshLoader_086fcad8;
    *(undefined4 *)(this + 4) = 0;
    uVar6 = std::__default_alloc_template<true,0>::allocate(0x18);
    *(undefined4 *)(this + 4) = uVar6;
    *(undefined4 *)(this + 8) = 0;
    **(undefined4 **)(this + 4) = 0;
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  }
  psVar3 = (string *)(**(code **)(*game + 0x7c))(game);
  std::string::string((string *)local_15c,psVar3);
  strlen("Pathfinding/");
  std::string::append((char *)local_15c,0x86a7498);
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(in_stack_00000008 + 0x20) + in_stack_0000000c * 4) + 0xc);
  LocalMapInfo::update
            (*(LocalMapInfo **)(iVar2 + 0xc5d4),(string *)local_15c,(MapPos *)&local_14c,
             (MapPos *)&local_13c,*(int *)(iVar2 + 0xc4a0),*(uint *)(in_stack_00000008 + 0x4c));
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar6 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  psVar3 = *(string **)(in_stack_0000000c * 4 + *(int *)(in_stack_00000008 + 0x20));
  iVar2 = *(int *)(*(int *)(psVar3 + 0xc) + 0x38);
  poVar4 = std::operator<<((ostream *)&local_104,"Local search map for ");
  poVar4 = std::operator<<(poVar4,psVar3);
  poVar4 = std::operator<<(poVar4,":");
  poVar4 = std::operator<<(poVar4,(string *)(iVar2 + 8));
  std::operator<<(poVar4," created");
  if ((bVar5) && (this != (IAIMeshLoader *)0x0)) {
    (**(code **)(*(int *)this + 4))(this);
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


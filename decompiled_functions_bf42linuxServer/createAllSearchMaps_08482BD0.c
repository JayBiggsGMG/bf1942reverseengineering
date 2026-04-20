// Original: createAllSearchMaps
// Cleaned: createAllSearchMaps
// Address: 0x08482BD0


/* dice::bf::ai::AIPathfinding::createAllSearchMaps() */

undefined4 dice::bf::ai::AIPathfinding::createAllSearchMaps(void)

{
  int *piVar1;
  int iVar2;
  LocalMapInfo *this;
  string *psVar3;
  size_t sVar4;
  uint uVar5;
  ostream *poVar6;
  LocalMapInfo *pLVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  IAIMeshLoader *local_154;
  int local_13c [4];
  undefined4 local_12c [2];
  undefined4 local_124;
  undefined4 local_120 [20];
  int local_d0;
  undefined4 local_cc;
  ios_base local_c8 [140];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  std::ios_base::ios_base(local_c8);
  local_cc = 0x8712490;
  uVar12 = 0;
  std::iostream::iostream((iostream *)local_12c,(streambuf *)(std::stringstream::VTT + 4));
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_120,0x18,uVar12);
  puVar10 = local_120;
  std::ios::init((EVP_PKEY_CTX *)&local_cc);
  local_154 = IAIMeshLoader::instance;
  bVar9 = IAIMeshLoader::instance == (IAIMeshLoader *)0x0;
  if (bVar9) {
    local_154 = operator_new(0x10);
    IAIMeshLoader::IAIMeshLoader(local_154);
    *(undefined ***)local_154 = &PTR__AIMeshLoader_086fcad8;
    *(undefined4 *)(local_154 + 4) = 0;
    uVar12 = std::
             __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    *(undefined4 *)(local_154 + 4) = uVar12;
    *(undefined4 *)(local_154 + 8) = 0;
    **(undefined4 **)(local_154 + 4) = 0;
    *(undefined4 *)(*(int *)(local_154 + 4) + 4) = 0;
    *(int *)(*(int *)(local_154 + 4) + 8) = *(int *)(local_154 + 4);
    *(int *)(*(int *)(local_154 + 4) + 0xc) = *(int *)(local_154 + 4);
  }
  psVar3 = (string *)(**(code **)(*game + 0x7c))(game,puVar10);
  std::string::string((string *)local_13c,psVar3);
  sVar4 = strlen("Pathfinding/");
  pcVar11 = "Pathfinding/";
  std::string::append((char *)local_13c,0x86a7498);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  uVar8 = 0;
  while( true ) {
    uVar5 = *(int *)(in_stack_00000008 + 0xc) - *(int *)(in_stack_00000008 + 8) >> 2;
    if (uVar5 <= uVar8) break;
    this = *(LocalMapInfo **)(*(int *)(in_stack_00000008 + 8) + uVar8 * 4);
    pLVar7 = this + 0x128;
    LocalMapInfo::update
              (this,(string *)local_13c,(MapPos *)&local_2c,(MapPos *)&local_3c,uVar8,
               *(uint *)(in_stack_00000008 + 0x4c));
    poVar6 = std::operator<<((ostream *)&local_124,"Local search map ");
    poVar6 = std::operator<<(poVar6,(string *)pLVar7);
    pcVar11 = " created \n";
    std::operator<<(poVar6," created \n");
    uVar8 = uVar8 + 1;
    sVar4 = uVar5;
  }
  if ((bVar9) && (local_154 != (IAIMeshLoader *)0x0)) {
    (**(code **)(*(int *)local_154 + 4))(local_154,pcVar11,sVar4);
  }
  std::stringbuf::str();
  LOCK();
  piVar1 = (int *)(local_13c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
  }
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  local_120[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_d0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_120);
  std::iostream::~iostream((iostream *)local_12c);
  std::ios::~ios((ios *)&local_cc);
  return in_stack_00000004;
}


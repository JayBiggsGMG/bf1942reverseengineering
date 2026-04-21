// Original: createAllSearchTypes
// Cleaned: createAllSearchTypes
// Address: 0x08483180


/* dice::bf::ai::AIPathfinding::createAllSearchTypes() */

undefined4 dice::bf::ai::AIPathfinding::createAllSearchTypes(void)

{
  int *piVar1;
  char cVar2;
  string *psVar3;
  ostream *poVar4;
  int iVar5;
  StrategicMap *this;
  uint uVar6;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 *puVar7;
  undefined4 uVar8;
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
  uVar8 = 0;
  std::iostream::iostream((iostream *)local_12c,(streambuf *)(std::stringstream::VTT + 4));
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_120,0x18,uVar8);
  puVar7 = local_120;
  uVar6 = 0;
  std::ios::init((EVP_PKEY_CTX *)&local_cc);
  local_3c = MapPos::mSizeX;
  local_34 = MapPos::mSizeZ;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_38 = 0;
  psVar3 = (string *)(**(code **)(*game + 0x7c))(game,puVar7);
  std::string::string((string *)local_13c,psVar3);
  strlen("Pathfinding/");
  std::string::append((char *)local_13c,0x86a7498);
  do {
    iVar5 = *(int *)(in_stack_00000008 + 0x14);
    if ((uint)(*(int *)(in_stack_00000008 + 0x18) - iVar5 >> 2) <= uVar6) {
      for (uVar6 = 0; uVar6 < (uint)(*(int *)(in_stack_00000008 + 0x18) - iVar5 >> 2);
          uVar6 = uVar6 + 1) {
        this = (StrategicMap *)(*(int *)(uVar6 * 4 + *(int *)(in_stack_00000008 + 0x14)) + 0xc5b4);
        StrategicMap::load(this,(string *)local_13c);
        StrategicMap::update((MapPos *)this,(MapPos *)&local_2c);
        StrategicMap::save(this,(string *)local_13c);
        poVar4 = std::operator<<((ostream *)&local_124,"Strategic search map created for ");
        poVar4 = std::operator<<(poVar4,(string *)this);
        std::operator<<(poVar4,".\n");
        iVar5 = *(int *)(in_stack_00000008 + 0x14);
      }
LAB_084832ed:
      std::stringbuf::str();
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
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
    iVar5 = *(int *)(**(int **)(iVar5 + uVar6 * 4) * 4 + *(int *)(in_stack_00000008 + 8));
    cVar2 = LocalMap::loadRawFile((LocalMap *)(iVar5 + 0x120),(string *)local_13c);
    if (cVar2 == '\0') {
      psVar3 = (string *)(iVar5 + 0x128);
      poVar4 = std::operator<<((ostream *)&local_124,"Unable to load local map ");
      poVar4 = std::operator<<(poVar4,psVar3);
      std::operator<<(poVar4," that is necessary for the generation of the strategic map.");
      goto LAB_084832ed;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}


/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initModules
 * Entry: 005d5480
 * Naming: semantic
 */


/* dice::bf::Setup::initModules() */

undefined8 dice::bf::Setup::initModules(void)

{
  int *piVar1;
  int *piVar2;
  string asStack_30 [12];
  string asStack_24 [36];
  
  piVar2 = &DAT_00a90f68;
  piVar1 = piVar2;
  while( true ) {
    if (*piVar1 == 0) break;
    (**(code **)(*ref2::classManager + 0xc))();
    piVar1 = piVar1 + 1;
  }
  (**(code **)(*ref2::classManager + 0x14))(ref2::classManager,&DAT_0000c378,&DAT_0000c379);
  (**(code **)(*ref2::classManager + 0x14))(ref2::classManager,&DAT_0000c378,&DAT_0000c38d);
  (**(code **)(*ref2::classManager + 0x14))(ref2::classManager,0x9c45,0x9c73);
  (**(code **)(*ref2::classManager + 0x14))(ref2::classManager,&DAT_0000c350,&DAT_0000c351);
  std::string::string(asStack_30,"HeightMap");
  (**(code **)(*ref2::classManager + 0x30))(ref2::classManager,asStack_30,0x8b039bfd);
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"InputDeviceManager");
  (**(code **)(*ref2::classManager + 0x30))(ref2::classManager,asStack_24,0x72ed200);
  std::string::~string(asStack_24);
  (**(code **)(*ref2::classManager + 0x38))();
  while( true ) {
    if ((int *)*piVar2 == (int *)0x0) break;
    (**(code **)(*(int *)*piVar2 + 0x14))();
    piVar2 = piVar2 + 1;
  }
  ref2::world::setSpawnPointManager((uint)7.05021e-41);
  ref2::world::setMaterialManager(0xc4af);
  ref2::world::setScoreManager(0xc4b9);
  ref2::Profiler::setEnable(ref2::profiler,0);
  return 1;
}



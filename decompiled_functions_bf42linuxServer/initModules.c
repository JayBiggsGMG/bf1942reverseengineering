// Original: initModules
// Cleaned: initModules
// Address: 0x080C4740


/* dice::bf::Setup::initModules() */

undefined4 dice::bf::Setup::initModules(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  string *this;
  string *this_00;
  int iVar5;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  iVar3 = 0;
  iVar5 = modules;
  while (iVar5 != 0) {
    puVar2 = &modules + iVar3;
    iVar3 = iVar3 + 1;
    (**(code **)(*ref2::classManager + 0xc))(ref2::classManager,*puVar2,unaff_EDI,unaff_EDI);
    unaff_EDI = (&modules)[iVar3];
    iVar5 = unaff_EDI;
  }
  (**(code **)(*ref2::classManager + 0x14))
            (ref2::classManager,ref2::world::IID_IObject,ref2::world::CID_Object,iVar3);
  (**(code **)(*ref2::classManager + 0x14))
            (ref2::classManager,ref2::world::IID_IPlayerObject,ref2::world::CID_PlayerObject);
  this_00 = (string *)local_2c;
  (**(code **)(*ref2::classManager + 0x14))
            (ref2::classManager,ref2::IID_IMemoryPool,ref2::CID_MemoryPool);
  this = (string *)local_4c;
  (**(code **)(*ref2::classManager + 0x14))
            (ref2::classManager,ref2::world::IID_IObjectGrid,ref2::world::CID_ObjectGrid);
  std::string::string(this_00,"HeightMap",local_3c);
  (**(code **)(*ref2::classManager + 0x30))
            (ref2::classManager,this_00,ref2::geom::CID_GenericHeightMap);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    local_2c[0] = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string(this,"InputDeviceManager",local_3c);
  iVar5 = ref2::io::CID_DX8InputDeviceManager;
  (**(code **)(*ref2::classManager + 0x30))
            (ref2::classManager,this,ref2::io::CID_DX8InputDeviceManager,local_2c[0]);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    local_2c[0] = iVar3;
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    this = this_00;
    iVar5 = iVar3;
  }
  iVar4 = 0;
  (**(code **)(*ref2::classManager + 0x38))(ref2::classManager,this,iVar5,local_2c[0]);
  iVar3 = modules;
  while (iVar3 != 0) {
    puVar2 = &modules + iVar4;
    iVar4 = iVar4 + 1;
    (**(code **)(*(int *)*puVar2 + 0x14))((int *)*puVar2);
    iVar3 = (&modules)[iVar4];
  }
  ref2::world::setSpawnPointManager(ref2::world::CID_BFSpawnPointManager,(uint)this);
  ref2::world::setMaterialManager((world *)0xc4af,(uint)this);
  ref2::world::setScoreManager((world *)0xc4b9,(uint)this);
  ref2::Profiler::setEnable(ref2::profiler,false);
  return 1;
}


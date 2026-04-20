/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::load
 * Entry: 003e54a8
 * Naming: semantic
 */


/* dice::bf::GameServer::load() */

undefined8 __thiscall dice::bf::GameServer::load(GameServer *this)

{
  longlong lVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar2;
  string asStack_30 [48];
  
  lVar1 = (longlong)(int)this;
  iVar3 = std::string::compare((string *)(this + 0x1e0),"");
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    std::string::string(asStack_30,"host");
    __ZN4dice2bf4Game4loadERKSsS4_S4_(lVar1,lVar1 + 0x1e0,lVar1 + 0x1ec,asStack_30);
    std::string::~string(asStack_30);
    if ((setup[0x2c2] == (Setup)0x0) &&
       ((iVar3 = Setup::getServerContentCheck(setup), uVar5 = ref2::rend::TextureHandlerDDS::m_crc,
        iVar3 != 0 || (setup[0x218] != (Setup)0x0)))) {
      uVar4 = (**(code **)(*ref2::io::mainConsole + 0x94))();
      uVar5 = ref2::io::Crc32::crc32merge(uVar5,uVar4);
      *(uint *)(this + 0x100) = uVar5 ^ 0x61314213;
      if (setup[0x218] != (Setup)0x0) {
        Setup::writeToContentCrc32File(setup,uVar5);
      }
    }
    piVar6 = (int *)(**(code **)(*ref2::world::spawnPointManager + 8))
                              (ref2::world::spawnPointManager,0x58165ffe);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))(piVar6,0);
      piVar6[4] = (int)-1.0;
      (**(code **)(*ref2::io::networkManager + 0x1c))(ref2::io::networkManager,piVar6);
    }
    piVar6 = (int *)(**(code **)(*ref2::world::scoreManager + 8))
                              (ref2::world::scoreManager,0x58165ffe);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))(piVar6,0);
      piVar6[4] = (int)-1.0;
      (**(code **)(*ref2::io::networkManager + 0x1c))(ref2::io::networkManager,piVar6);
    }
    uVar2 = 1;
  }
  return uVar2;
}



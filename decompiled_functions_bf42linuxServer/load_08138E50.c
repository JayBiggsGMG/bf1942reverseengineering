// Original: load
// Cleaned: load
// Address: 0x08138E50


/* dice::bf::GameServer::load() */

undefined4 __thiscall dice::bf::GameServer::load(GameServer *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  string *psVar4;
  undefined1 local_4c [16];
  allocator local_3c [16];
  int local_2c [7];
  
  psVar4 = (string *)(this + 0x1c0);
  iVar1 = std::string::compare((char *)psVar4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    std::string::string((string *)local_2c,"host",local_3c);
    Game::load((Game *)this,psVar4,(string *)(this + 0x1c4),(string *)local_2c);
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    piVar3 = (int *)(**(code **)(*ref2::world::spawnPointManager + 8))
                              (ref2::world::spawnPointManager,ref2::io::IID_INetworkable,local_4c,
                               local_4c);
    if (piVar3 != (int *)0x0) {
      psVar4 = (string *)0x0;
      (**(code **)(*piVar3 + 0xc))(piVar3,0,piVar3,piVar3);
      piVar3[4] = -0x40800000;
      (**(code **)(*ref2::io::networkManager + 0x1c))(ref2::io::networkManager,piVar3);
    }
    piVar3 = (int *)(**(code **)(*ref2::world::scoreManager + 8))
                              (ref2::world::scoreManager,ref2::io::IID_INetworkable,piVar3,piVar3);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0,psVar4,psVar4);
      piVar3[4] = -0x40800000;
      (**(code **)(*ref2::io::networkManager + 0x1c))(ref2::io::networkManager,piVar3);
    }
    uVar2 = 1;
  }
  return uVar2;
}


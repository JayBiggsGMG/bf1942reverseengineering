// Original: spawnObject
// Cleaned: spawnObject
// Address: 0x081397E0


/* dice::bf::GameServer::spawnObject(std::string const&) */

undefined1 __thiscall dice::bf::GameServer::spawnObject(GameServer *this,string *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  BaseMatrix4 local_11c [48];
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  
  piVar6 = (int *)0x0;
  piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar4 = (int *)*piVar3;
  piVar5 = (int *)*piVar4;
  if (piVar5 != piVar4) {
    do {
      piVar6 = (int *)piVar5[2];
      cVar2 = (**(code **)(*piVar6 + 0x54))(piVar6);
      if (cVar2 == '\0') {
        piVar4 = (int *)*piVar3;
        break;
      }
      piVar5 = (int *)*piVar5;
      piVar4 = (int *)*piVar3;
    } while (piVar5 != piVar4);
  }
  uVar1 = 0;
  if (piVar5 != piVar4) {
    piVar4 = (int *)(**(code **)(*piVar6 + 0x38))(piVar6);
    if (piVar4 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      (**(code **)(*piVar4 + 0xc))(piVar4,0,local_11c,piVar5);
      ref2::getRotation<float>((ref2 *)&local_15c,local_11c);
      local_14c = local_ec;
      local_148 = local_e8;
      local_144 = local_e4;
      uVar1 = (**(code **)(*(int *)this + 0x48))
                        (this,param_1,local_ec,local_e8,local_e4,local_15c,local_158,local_154);
    }
  }
  return uVar1;
}


// Original: kickPlayerByName
// Cleaned: kickPlayerByName
// Address: 0x08150180


/* dice::bf::GameServer::kickPlayerByName(std::string const&) */

void __thiscall dice::bf::GameServer::kickPlayerByName(GameServer *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x14))
                            (ref2::world::playerManager,param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)this;
    uVar3 = (**(code **)(*piVar2 + 0x48))(piVar2,piVar2,0,piVar2);
    (**(code **)(iVar1 + 0x334))(this,uVar3);
  }
  return;
}


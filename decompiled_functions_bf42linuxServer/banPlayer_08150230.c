// Original: banPlayer
// Cleaned: banPlayer
// Address: 0x08150230


/* dice::bf::GameServer::banPlayer(std::string const&, std::string const&) */

void __thiscall dice::bf::GameServer::banPlayer(GameServer *this,string *param_1,string *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x14))
                            (ref2::world::playerManager,param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)this;
    uVar3 = (**(code **)(*piVar2 + 0x48))(piVar2,extraout_ECX,param_2,piVar2);
    (**(code **)(iVar1 + 0x344))(this,uVar3);
  }
  return;
}


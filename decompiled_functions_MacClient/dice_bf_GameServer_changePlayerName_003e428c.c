/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::changePlayerName
 * Entry: 003e428c
 * Naming: semantic
 */


/* dice::bf::GameServer::changePlayerName(std::string const&) */

bool __thiscall dice::bf::GameServer::changePlayerName(GameServer *this,string *param_1)

{
  int *piVar1;
  uchar uVar3;
  string *psVar2;
  string asStack_60 [12];
  SetPlayerNameEvent local_54 [84];
  
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 0x48))();
    changePlayerName(this,uVar3,param_1);
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
    std::string::string(asStack_60,param_1);
    menu::GeneralOptions::setPlayerName(*(GeneralOptions **)(menu::menuManager + 0xc),asStack_60);
    std::string::~string(asStack_60);
    menu::GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menu::menuManager + 0xc));
    psVar2 = (string *)(**(code **)(*piVar1 + 0x1c))(piVar1);
    uVar3 = (**(code **)(*piVar1 + 0x48))(piVar1);
    SetPlayerNameEvent::SetPlayerNameEvent(local_54,uVar3,psVar2);
    (**(code **)(*(int *)this + 0x210))(this,local_54,1);
  }
  return piVar1 != (int *)0x0;
}



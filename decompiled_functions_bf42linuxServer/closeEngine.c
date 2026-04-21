// Original: closeEngine
// Cleaned: closeEngine
// Address: 0x080CD850


/* dice::bf::Setup::closeEngine(bool) */

undefined4 dice::bf::Setup::closeEngine(bool param_1)

{
  Nametags *this;
  int iVar1;
  BfMultiplayerLobby *pBVar2;
  LevelManager *pLVar3;
  int iVar4;
  undefined3 in_stack_00000005;
  
  *(undefined1 *)(_param_1 + 0x1b4) = 0;
  pBVar2 = m_lobby;
  if (m_lobby != (BfMultiplayerLobby *)0x0) {
    BfMultiplayerLobby::~BfMultiplayerLobby(m_lobby);
    operator_delete(pBVar2);
  }
  pLVar3 = menu::levelManager;
  if (menu::levelManager != (LevelManager *)0x0) {
    menu::LevelManager::~LevelManager(menu::levelManager);
    operator_delete(pLVar3);
  }
  if (ref2::io::networkManager != (int *)0x0) {
    (**(code **)(*ref2::io::networkManager + 4))(ref2::io::networkManager);
  }
  this = *(Nametags **)(_param_1 + 0xbc);
  ref2::io::networkManager = (int *)0x0;
  if (this != (Nametags *)0x0) {
    Nametags::~Nametags(this);
    operator_delete(this);
  }
  iVar4 = 0;
  (**(code **)(*ref2::world::objectTemplateManager + 0x2c))(ref2::world::objectTemplateManager);
  (**(code **)(*ref2::geom::geometryTemplateManager + 0x30))(ref2::geom::geometryTemplateManager);
  iVar1 = modules;
  while (iVar1 != 0) {
    iVar4 = iVar4 + 1;
    iVar1 = (&modules)[iVar4];
  }
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    (**(code **)(*(int *)(&modules)[iVar4] + 0x18))((int *)(&modules)[iVar4]);
  }
  enableTaskSwitching(param_1);
  return 1;
}


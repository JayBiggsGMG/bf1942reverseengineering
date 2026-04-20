// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08144590


/* dice::bf::GameServer::queryInterface(unsigned int) const */

GameServer * __thiscall dice::bf::GameServer::queryInterface(GameServer *this,uint param_1)

{
  GameServer *pGVar1;
  
  pGVar1 = this;
  if (((param_1 != ref2::IID_IBase) && (param_1 != IID_IGame)) &&
     (pGVar1 = this + 0xf8, param_1 != IID_IGameNetworked)) {
    pGVar1 = (GameServer *)((uint)(this + 0xf8) & (param_1 != IID_IGameServer) - 1);
  }
  return pGVar1;
}


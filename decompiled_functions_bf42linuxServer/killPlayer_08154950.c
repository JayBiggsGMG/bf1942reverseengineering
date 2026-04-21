// Original: killPlayer
// Cleaned: killPlayer
// Address: 0x08154950


/* dice::bf::GameServer::killPlayer(int) */

bool __thiscall dice::bf::GameServer::killPlayer(GameServer *this,int param_1)

{
  BFPlayer *pBVar1;
  
  pBVar1 = (BFPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
  if (pBVar1 != (BFPlayer *)0x0) {
    killPlayer(this,pBVar1,false);
  }
  return pBVar1 != (BFPlayer *)0x0;
}


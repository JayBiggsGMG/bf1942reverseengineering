// Original: kickPlayer
// Cleaned: kickPlayer
// Address: 0x081515D0


/* non-virtual thunk to dice::bf::GameServer::kickPlayer(int, char const*) */

void __thiscall dice::bf::GameServer::kickPlayer(GameServer *this,int param_1,char *param_2)

{
  kickPlayer(this + -0xf8,param_1,param_2);
  return;
}


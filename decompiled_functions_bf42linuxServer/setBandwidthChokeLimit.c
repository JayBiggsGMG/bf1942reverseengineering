// Original: setBandwidthChokeLimit
// Cleaned: setBandwidthChokeLimit
// Address: 0x08139D00


/* dice::bf::GameServer::setBandwidthChokeLimit(int) */

void __thiscall dice::bf::GameServer::setBandwidthChokeLimit(GameServer *this,int param_1)

{
  *(int *)(this + 0x46c) = param_1;
  chokeBandwidth(this);
  return;
}


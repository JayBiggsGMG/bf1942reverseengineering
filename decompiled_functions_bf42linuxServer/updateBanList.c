// Original: updateBanList
// Cleaned: updateBanList
// Address: 0x08150280


/* dice::bf::GameServer::updateBanList(float) */

void dice::bf::GameServer::updateBanList(float param_1)

{
  if (*(float *)((int)param_1 + 0x18c) == 0.0) {
    return;
  }
  ref2::io::NetServer::updateBanList(*(float *)((int)param_1 + 0x18c));
  return;
}


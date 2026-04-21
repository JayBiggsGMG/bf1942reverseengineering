/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::getStatsGatheringEnabled
 * Entry: 00277874
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::getStatsGatheringEnabled() */

undefined1 __thiscall dice::ref2::io::NetClient::getStatsGatheringEnabled(NetClient *this)

{
  if (*(int *)(this + 0xbc) != 0) {
    return *(undefined1 *)(*(int *)(this + 0xbc) + 0x30);
  }
  return 0;
}



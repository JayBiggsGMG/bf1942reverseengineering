/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::setStatsGatheringEnabled
 * Entry: 0027785c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::setStatsGatheringEnabled(__bool8) */

void __thiscall
dice::ref2::io::NetClient::setStatsGatheringEnabled(NetClient *this,undefined1 param_2)

{
  if (*(int *)(this + 0xbc) == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(this + 0xbc) + 0x30) = param_2;
  return;
}



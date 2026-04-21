/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::ServerData::getMapFromKey
 * Entry: 00267f64
 * Naming: semantic
 */


/* dice::matchmaking::ServerData::getMapFromKey(dice::matchmaking::keyType) */

longlong __thiscall dice::matchmaking::ServerData::getMapFromKey(longlong param_1,int param_2)

{
  if (param_2 == 2) {
    return param_1 + 0x48;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      return param_1 + 0x30;
    }
    if (-1 < param_2) {
      return param_1 + 0x3c;
    }
  }
  else {
    if (param_2 == 4) {
      return param_1 + 0x60;
    }
    if (param_2 < 4) {
      return param_1 + 0x54;
    }
  }
  return param_1 + 0x30;
}



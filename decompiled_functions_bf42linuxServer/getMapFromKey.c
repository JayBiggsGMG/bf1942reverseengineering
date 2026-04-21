// Original: getMapFromKey
// Cleaned: getMapFromKey
// Address: 0x0810E6F0


/* dice::matchmaking::ServerData::getMapFromKey(dice::matchmaking::keyType) */

ServerData * __thiscall
dice::matchmaking::ServerData::getMapFromKey(ServerData *this,undefined4 param_2)

{
  switch(param_2) {
  default:
    this = this + 0x20;
    break;
  case 1:
    this = this + 0x2c;
    break;
  case 2:
    this = this + 0x38;
    break;
  case 3:
    this = this + 0x44;
    break;
  case 4:
    this = this + 0x50;
  }
  return this;
}


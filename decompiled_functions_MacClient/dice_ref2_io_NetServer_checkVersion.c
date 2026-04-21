/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::checkVersion
 * Entry: 0027b7c4
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::checkVersion(unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::io::NetServer::checkVersion(NetServer *this,uint param_1,uint param_2)

{
  if ((param_1 == 0x1002) && (param_2 == *(uint *)(this + 0x8c))) {
    return 0;
  }
  if (param_1 != 0x1002) {
    if (0x1001 < param_1) {
      return 0x18;
    }
    return 0x17;
  }
  if (param_2 == *(uint *)(this + 0x8c)) {
    return 9;
  }
  if (*(uint *)(this + 0x8c) <= param_2) {
    return 0x18;
  }
  return 0x17;
}



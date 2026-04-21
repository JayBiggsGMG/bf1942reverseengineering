/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::getPing
 * Entry: 00277924
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::getPing(int*) const */

undefined8 __thiscall dice::ref2::io::NetClient::getPing(NetClient *this,int *param_1)

{
  if (*(int *)(this + 0xbc) == 0) {
    return 0;
  }
  *param_1 = *(int *)(*(int *)(this + 0xbc) + 0x9c);
  return 1;
}



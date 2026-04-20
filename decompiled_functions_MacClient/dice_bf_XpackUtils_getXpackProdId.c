/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::getXpackProdId
 * Entry: 005e9d64
 * Naming: semantic
 */


/* dice::bf::XpackUtils::getXpackProdId(int&) */

void dice::bf::XpackUtils::getXpackProdId(int *param_1)

{
  undefined4 uVar1;
  string local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  Setup::getGameId();
  if (((ulonglong)(byte)local_20 << 0x20) >> 0x27 == 0) {
    local_18 = auStack_1f;
  }
  uVar1 = _stricmp(local_18,"xpack1");
  std::string::~string(&local_20);
  if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
    *param_1 = 0x2c9;
  }
  return;
}



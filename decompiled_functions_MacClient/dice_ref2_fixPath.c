/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fixPath
 * Entry: 003a5344
 * Naming: semantic
 */


/* dice::ref2::fixPath(std::string&, char) */

void dice::ref2::fixPath(string *param_1,char param_2)

{
  ulonglong uVar1;
  uint uVar2;
  string *psVar3;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 != 0) {
    fixPathDelimiters(param_1,param_2);
    uVar1 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
    if (uVar1 == 0) {
      uVar2 = *(uint *)(param_1 + 4);
    }
    else {
      uVar2 = (byte)*param_1 & 0x7f;
    }
    if (uVar1 == 0) {
      psVar3 = *(string **)(param_1 + 8);
    }
    else {
      psVar3 = param_1 + 1;
    }
    if ((string)param_2 != psVar3[uVar2 - 1]) {
      std::string::operator+=(param_1,param_2);
    }
  }
  return;
}



// Original: calculateHash
// Cleaned: calculateHash
// Address: 0x0844CA60


/* dice::ref2::tool::calculateHash(char const*) */

uint dice::ref2::tool::calculateHash(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    iVar2 = tolower((int)cVar1);
    uVar3 = uVar3 + iVar2 & 0x3ff;
    cVar1 = *param_1;
  }
  return uVar3;
}


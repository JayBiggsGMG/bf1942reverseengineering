/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getCustomGame
 * Entry: 005e08f8
 * Naming: semantic
 */


/* dice::bf::Setup::getCustomGame(std::string) */

Setup * __thiscall dice::bf::Setup::getCustomGame(Setup *this,byte *param_2)

{
  Setup *pSVar1;
  Setup *pSVar2;
  int iVar3;
  byte *pbVar4;
  
  pSVar1 = *(Setup **)(this + 0x500);
  while( true ) {
    if (pSVar1 == this + 0x4fc) {
      return this + 0x504;
    }
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      pbVar4 = param_2 + 1;
    }
    else {
      pbVar4 = *(byte **)(param_2 + 8);
    }
    if (((ulonglong)(byte)pSVar1[8] << 0x20) >> 0x27 == 0) {
      pSVar2 = pSVar1 + 9;
    }
    else {
      pSVar2 = *(Setup **)(pSVar1 + 0x10);
    }
    iVar3 = _stricmp(pSVar2,pbVar4);
    if (iVar3 == 0) break;
    pSVar1 = *(Setup **)(pSVar1 + 4);
  }
  return pSVar1 + 8;
}



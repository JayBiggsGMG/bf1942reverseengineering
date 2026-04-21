/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawText
 * Entry: 005c7738
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawText(int, int, std::string const&) */

void __thiscall
dice::bf::RenderSetup::drawText(RenderSetup *this,int param_1,int param_2,string *param_3)

{
  string *psVar1;
  size_t sVar2;
  ulonglong uVar3;
  
  if (*(char *)(setup + 0x220) == '\0') {
    if (this[0x28] != (RenderSetup)0x0) {
      if ((ulonglong)(LZCOUNT((uint)((byte)*param_3 >> 7)) << 0x20) >> 0x25 == 0) {
        psVar1 = *(string **)(param_3 + 8);
        uVar3 = (ulonglong)*(uint *)(param_3 + 8);
      }
      else {
        psVar1 = param_3 + 1;
        uVar3 = (longlong)(int)param_3 + 1;
      }
      sVar2 = _strlen((char *)psVar1);
      _TextOutA(*(undefined4 *)(this + 0x10),(longlong)param_1 + 0xd,(longlong)param_2 + 0x1e,uVar3,
                sVar2);
    }
  }
  else {
    (**(code **)(**(int **)(this + 8) + 0x10))
              ((double)(float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) -
                              4503601774854144.0));
  }
  return;
}



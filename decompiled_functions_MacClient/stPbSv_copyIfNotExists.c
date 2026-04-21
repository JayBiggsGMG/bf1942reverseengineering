/*
 * Program: Battlefield 1942
 * Function: stPbSv::copyIfNotExists
 * Entry: 007f00f0
 * Naming: semantic
 */


/* stPbSv::copyIfNotExists(char*, char*) */

int __thiscall stPbSv::copyIfNotExists(stPbSv *this,char *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  FILE *pFVar3;
  ulong uVar4;
  void *pvVar5;
  size_t sVar6;
  char acStack_410 [512];
  char acStack_210 [528];
  
  _strcpy(acStack_210,(char *)(this + 0x34));
  _strcat(acStack_210,param_1);
  pFVar1 = _fopen(acStack_210,"rb");
  if (pFVar1 == (FILE *)0x0) {
    _strcpy(acStack_410,param_2);
    _strcat(acStack_410,param_1);
    pFVar1 = _fopen(acStack_410,"rb");
    iVar2 = 0;
    if (pFVar1 != (FILE *)0x0) {
      pFVar3 = _fopen(acStack_210,"wb");
      if (pFVar3 != (FILE *)0x0) {
        _fseek(pFVar1,0,2);
        uVar4 = _ftell(pFVar1);
        if ((0 < (int)uVar4) && (pvVar5 = operator_new__(uVar4), pvVar5 != (void *)0x0)) {
          _fseek(pFVar1,0,0);
          sVar6 = _fread(pvVar5,1,uVar4,pFVar1);
          _fwrite(pvVar5,1,sVar6,pFVar3);
          operator_delete(pvVar5);
        }
        _fclose(pFVar3);
      }
      iVar2 = _fclose(pFVar1);
    }
  }
  else {
    iVar2 = _fclose(pFVar1);
  }
  return iVar2;
}



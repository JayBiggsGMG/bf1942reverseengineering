/*
 * Program: Battlefield 1942
 * Function: stPbSv::makefn
 * Entry: 007f061c
 * Naming: semantic
 */


/* stPbSv::makefn(char*, char*) */

char * __thiscall stPbSv::makefn(stPbSv *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  FILE *pFVar4;
  FILE *pFVar5;
  ulong uVar6;
  void *pvVar7;
  char acStack_d41 [261];
  char acStack_c3c [512];
  char acStack_a3c [512];
  char acStack_83c [512];
  char acStack_63c [512];
  char acStack_43c [512];
  char acStack_23c [572];
  
  if (this[0x34] == (stPbSv)0x0) {
    if (*(int *)(this + 0x140) != 0) {
      pcVar1 = _strcpy((char *)(this + 0x34),"fs_homepath");
      (**(code **)(this + 0x140))(0x67,pcVar1);
      if (this[0x34] == (stPbSv)0x0) {
        _GetCurrentDirectoryA(0xfb,(longlong)(int)this + 0x34);
      }
      if ((this[0x34] != (stPbSv)0x0) &&
         (sVar2 = _strlen((char *)(this + 0x34)), this[sVar2 + 0x33] != (stPbSv)'/')) {
        _strcat((char *)(this + 0x34),"/");
      }
      _strcat((char *)(this + 0x34),"pb/");
      DOS2MacPathi((char *)(this + 0x34),0,0);
    }
    if (*(int *)(this + 0x140) != 0) {
      pcVar1 = _strcpy(acStack_d41 + 1,"fs_basepath");
      (**(code **)(this + 0x140))(0x67,pcVar1);
      DOS2MacPathi(acStack_d41 + 1,0,0);
    }
    sVar2 = _strlen(acStack_d41 + 1);
    if (acStack_d41[sVar2] != '/') {
      _strcat(acStack_d41 + 1,"/");
    }
    _strcat(acStack_d41 + 1,"pb/");
    iVar3 = _stricmp(acStack_d41 + 1,(longlong)(int)this + 0x34);
    if (((iVar3 != 0) && (acStack_d41[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
      sVar2 = _strlen((char *)(this + 0x34));
      if (this[sVar2 + 0x33] == (stPbSv)'/') {
        sVar2 = _strlen((char *)(this + 0x34));
        this[sVar2 + 0x33] = (stPbSv)0x0;
      }
      _mkdir((char *)(this + 0x34),0x1ff);
      _strcat((char *)(this + 0x34),"/");
      _strcpy(acStack_a3c,(char *)(this + 0x34));
      _strcat(acStack_a3c,"pbsv.mac");
      pFVar4 = _fopen(acStack_a3c,"rb");
      if (pFVar4 == (FILE *)0x0) {
        _strcpy(acStack_c3c,acStack_d41 + 1);
        _strcat(acStack_c3c,"pbsv.mac");
        pFVar4 = _fopen(acStack_c3c,"rb");
        if (pFVar4 != (FILE *)0x0) {
          pFVar5 = _fopen(acStack_a3c,"wb");
          if (pFVar5 != (FILE *)0x0) {
            _fseek(pFVar4,0,2);
            uVar6 = _ftell(pFVar4);
            if ((0 < (int)uVar6) && (pvVar7 = operator_new__(uVar6), pvVar7 != (void *)0x0)) {
              _fseek(pFVar4,0,0);
              sVar2 = _fread(pvVar7,1,uVar6,pFVar4);
              _fwrite(pvVar7,1,sVar2,pFVar5);
              operator_delete(pvVar7);
            }
            _fclose(pFVar5);
          }
          _fclose(pFVar4);
        }
      }
      else {
        _fclose(pFVar4);
      }
      _strcpy(acStack_63c,(char *)(this + 0x34));
      _strcat(acStack_63c,"pbcl.mac");
      pFVar4 = _fopen(acStack_63c,"rb");
      if (pFVar4 == (FILE *)0x0) {
        _strcpy(acStack_83c,acStack_d41 + 1);
        _strcat(acStack_83c,"pbcl.mac");
        pFVar4 = _fopen(acStack_83c,"rb");
        if (pFVar4 != (FILE *)0x0) {
          pFVar5 = _fopen(acStack_63c,"wb");
          if (pFVar5 != (FILE *)0x0) {
            _fseek(pFVar4,0,2);
            uVar6 = _ftell(pFVar4);
            if ((0 < (int)uVar6) && (pvVar7 = operator_new__(uVar6), pvVar7 != (void *)0x0)) {
              _fseek(pFVar4,0,0);
              sVar2 = _fread(pvVar7,1,uVar6,pFVar4);
              _fwrite(pvVar7,1,sVar2,pFVar5);
              operator_delete(pvVar7);
            }
            _fclose(pFVar5);
          }
          _fclose(pFVar4);
        }
      }
      else {
        _fclose(pFVar4);
      }
      _strcpy(acStack_23c,(char *)(this + 0x34));
      _strcat(acStack_23c,"pbag.mac");
      pFVar4 = _fopen(acStack_23c,"rb");
      if (pFVar4 == (FILE *)0x0) {
        _strcpy(acStack_43c,acStack_d41 + 1);
        _strcat(acStack_43c,"pbag.mac");
        pFVar4 = _fopen(acStack_43c,"rb");
        if (pFVar4 != (FILE *)0x0) {
          pFVar5 = _fopen(acStack_23c,"wb");
          if (pFVar5 != (FILE *)0x0) {
            _fseek(pFVar4,0,2);
            uVar6 = _ftell(pFVar4);
            if ((0 < (int)uVar6) && (pvVar7 = operator_new__(uVar6), pvVar7 != (void *)0x0)) {
              _fseek(pFVar4,0,0);
              sVar2 = _fread(pvVar7,1,uVar6,pFVar4);
              _fwrite(pvVar7,1,sVar2,pFVar5);
              operator_delete(pvVar7);
            }
            _fclose(pFVar5);
          }
          _fclose(pFVar4);
        }
      }
      else {
        _fclose(pFVar4);
      }
    }
  }
  _strcpy(param_1,(char *)(this + 0x34));
  _strcat(param_1,param_2);
  DOS2MacPathi(param_1,0,0);
  return param_1;
}



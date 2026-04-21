/*
 * Program: Battlefield 1942
 * Function: stPbSv::LoadServerDll
 * Entry: 007ef36c
 * Naming: semantic
 */


/* stPbSv::LoadServerDll() */

char * __thiscall stPbSv::LoadServerDll(stPbSv *this)

{
  longlong lVar1;
  size_t sVar3;
  int iVar4;
  FILE *pFVar5;
  ulonglong uVar2;
  undefined4 uVar6;
  char *pcVar7;
  char acStack_e60 [512];
  char acStack_c60 [511];
  char acStack_a61 [260];
  char acStack_95d [260];
  char acStack_859 [260];
  char acStack_755 [260];
  char acStack_651 [260];
  char acStack_54d [260];
  char acStack_449 [260];
  char acStack_345 [260];
  char acStack_241 [260];
  char acStack_13d [317];
  
  lVar1 = (longlong)(int)this;
  if (*(int *)(this + 8) == 0) {
    *(undefined4 *)(this + 0x150) = 0;
    *(undefined4 *)(this + 0x14c) = 0;
    *(undefined4 *)(this + 8) = 0;
    if (this[0x34] == (stPbSv)0x0) {
      getHomePath(this);
      getBasePath(this,acStack_a61 + 1);
      sVar3 = _strlen(acStack_a61 + 1);
      if (acStack_a61[sVar3] != '/') {
        _strcat(acStack_a61 + 1,"/");
      }
      _strcat(acStack_a61 + 1,"pb/");
      iVar4 = _stricmp(acStack_a61 + 1,lVar1 + 0x34);
      if (((iVar4 != 0) && (acStack_a61[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
        sVar3 = _strlen((char *)(this + 0x34));
        if (this[sVar3 + 0x33] == (stPbSv)'/') {
          sVar3 = _strlen((char *)(this + 0x34));
          this[sVar3 + 0x33] = (stPbSv)0x0;
        }
        _mkdir((char *)(this + 0x34),0x1ff);
        _strcat((char *)(this + 0x34),"/");
        copyIfNotExists(this,"pbsv.mac",acStack_a61 + 1);
        copyIfNotExists(this,"pbcl.mac",acStack_a61 + 1);
        copyIfNotExists(this,"pbag.mac",acStack_a61 + 1);
      }
    }
    _strcpy(acStack_e60,(char *)(this + 0x34));
    _strcat(acStack_e60,"pbsvnew.mac");
    DOS2MacPathi(acStack_e60,0,0);
    pFVar5 = _fopen(acStack_e60,"rb");
    if (pFVar5 != (FILE *)0x0) {
      _fclose(pFVar5);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_95d + 1);
        sVar3 = _strlen(acStack_95d + 1);
        if (acStack_95d[sVar3] != '/') {
          _strcat(acStack_95d + 1,"/");
        }
        _strcat(acStack_95d + 1,"pb/");
        iVar4 = _stricmp(acStack_95d + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_95d[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_95d + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_95d + 1);
          copyIfNotExists(this,"pbag.mac",acStack_95d + 1);
        }
      }
      _strcpy(acStack_e60,(char *)(this + 0x34));
      _strcat(acStack_e60,"pbsvold.mac");
      DOS2MacPathi(acStack_e60,0,0);
      _chmod(acStack_e60,0x1ff);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_859 + 1);
        sVar3 = _strlen(acStack_859 + 1);
        if (acStack_859[sVar3] != '/') {
          _strcat(acStack_859 + 1,"/");
        }
        _strcat(acStack_859 + 1,"pb/");
        iVar4 = _stricmp(acStack_859 + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_859[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_859 + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_859 + 1);
          copyIfNotExists(this,"pbag.mac",acStack_859 + 1);
        }
      }
      _strcpy(acStack_e60,(char *)(this + 0x34));
      _strcat(acStack_e60,"pbsvold.mac");
      DOS2MacPathi(acStack_e60,0,0);
      _remove(acStack_e60);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_755 + 1);
        sVar3 = _strlen(acStack_755 + 1);
        if (acStack_755[sVar3] != '/') {
          _strcat(acStack_755 + 1,"/");
        }
        _strcat(acStack_755 + 1,"pb/");
        iVar4 = _stricmp(acStack_755 + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_755[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_755 + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_755 + 1);
          copyIfNotExists(this,"pbag.mac",acStack_755 + 1);
        }
      }
      _strcpy(acStack_e60,(char *)(this + 0x34));
      _strcat(acStack_e60,"pbsv.mac");
      DOS2MacPathi(acStack_e60,0,0);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_651 + 1);
        sVar3 = _strlen(acStack_651 + 1);
        if (acStack_651[sVar3] != '/') {
          _strcat(acStack_651 + 1,"/");
        }
        _strcat(acStack_651 + 1,"pb/");
        iVar4 = _stricmp(acStack_651 + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_651[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_651 + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_651 + 1);
          copyIfNotExists(this,"pbag.mac",acStack_651 + 1);
        }
      }
      _strcpy(acStack_c60,(char *)(this + 0x34));
      _strcat(acStack_c60,"pbsvold.mac");
      DOS2MacPathi(acStack_c60,0,0);
      _rename(acStack_e60,acStack_c60);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_54d + 1);
        sVar3 = _strlen(acStack_54d + 1);
        if (acStack_54d[sVar3] != '/') {
          _strcat(acStack_54d + 1,"/");
        }
        _strcat(acStack_54d + 1,"pb/");
        iVar4 = _stricmp(acStack_54d + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_54d[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_54d + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_54d + 1);
          copyIfNotExists(this,"pbag.mac",acStack_54d + 1);
        }
      }
      _strcpy(acStack_e60,(char *)(this + 0x34));
      _strcat(acStack_e60,"pbsv.mac");
      DOS2MacPathi(acStack_e60,0,0);
      _chmod(acStack_e60,0x1ff);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_449 + 1);
        sVar3 = _strlen(acStack_449 + 1);
        if (acStack_449[sVar3] != '/') {
          _strcat(acStack_449 + 1,"/");
        }
        _strcat(acStack_449 + 1,"pb/");
        iVar4 = _stricmp(acStack_449 + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_449[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_449 + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_449 + 1);
          copyIfNotExists(this,"pbag.mac",acStack_449 + 1);
        }
      }
      _strcpy(acStack_e60,(char *)(this + 0x34));
      _strcat(acStack_e60,"pbsv.mac");
      DOS2MacPathi(acStack_e60,0,0);
      _remove(acStack_e60);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_345 + 1);
        sVar3 = _strlen(acStack_345 + 1);
        if (acStack_345[sVar3] != '/') {
          _strcat(acStack_345 + 1,"/");
        }
        _strcat(acStack_345 + 1,"pb/");
        iVar4 = _stricmp(acStack_345 + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_345[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_345 + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_345 + 1);
          copyIfNotExists(this,"pbag.mac",acStack_345 + 1);
        }
      }
      _strcpy(acStack_e60,(char *)(this + 0x34));
      _strcat(acStack_e60,"pbsvnew.mac");
      DOS2MacPathi(acStack_e60,0,0);
      if (this[0x34] == (stPbSv)0x0) {
        getHomePath(this);
        getBasePath(this,acStack_241 + 1);
        sVar3 = _strlen(acStack_241 + 1);
        if (acStack_241[sVar3] != '/') {
          _strcat(acStack_241 + 1,"/");
        }
        _strcat(acStack_241 + 1,"pb/");
        iVar4 = _stricmp(acStack_241 + 1,lVar1 + 0x34);
        if (((iVar4 != 0) && (acStack_241[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
          sVar3 = _strlen((char *)(this + 0x34));
          if (this[sVar3 + 0x33] == (stPbSv)'/') {
            sVar3 = _strlen((char *)(this + 0x34));
            this[sVar3 + 0x33] = (stPbSv)0x0;
          }
          _mkdir((char *)(this + 0x34),0x1ff);
          _strcat((char *)(this + 0x34),"/");
          copyIfNotExists(this,"pbsv.mac",acStack_241 + 1);
          copyIfNotExists(this,"pbcl.mac",acStack_241 + 1);
          copyIfNotExists(this,"pbag.mac",acStack_241 + 1);
        }
      }
      _strcpy(acStack_c60,(char *)(this + 0x34));
      _strcat(acStack_c60,"pbsv.mac");
      DOS2MacPathi(acStack_c60,0,0);
      _rename(acStack_e60,acStack_c60);
    }
    if (this[0x34] == (stPbSv)0x0) {
      getHomePath(this);
      getBasePath(this,acStack_13d + 1);
      sVar3 = _strlen(acStack_13d + 1);
      if (acStack_13d[sVar3] != '/') {
        _strcat(acStack_13d + 1,"/");
      }
      _strcat(acStack_13d + 1,"pb/");
      iVar4 = _stricmp(acStack_13d + 1,lVar1 + 0x34);
      if (((iVar4 != 0) && (acStack_13d[1] != '\0')) && (this[0x34] != (stPbSv)0x0)) {
        sVar3 = _strlen((char *)(this + 0x34));
        if (this[sVar3 + 0x33] == (stPbSv)'/') {
          sVar3 = _strlen((char *)(this + 0x34));
          this[sVar3 + 0x33] = (stPbSv)0x0;
        }
        _mkdir((char *)(this + 0x34),0x1ff);
        _strcat((char *)(this + 0x34),"/");
        copyIfNotExists(this,"pbsv.mac",acStack_13d + 1);
        copyIfNotExists(this,"pbcl.mac",acStack_13d + 1);
        copyIfNotExists(this,"pbag.mac",acStack_13d + 1);
      }
    }
    _strcpy(acStack_e60,(char *)(this + 0x34));
    _strcat(acStack_e60,"pbsv.mac");
    DOS2MacPathi(acStack_e60,0,0);
    uVar2 = _dlopen(acStack_e60,1);
    *(int *)(this + 8) = (int)uVar2;
    if ((uVar2 & 0xffffffff) == 0) {
      pcVar7 = "PB Error: Server DLL Load Failure";
    }
    else {
      uVar6 = _dlsym(uVar2,"_sa");
      *(undefined4 *)(this + 0x150) = uVar6;
      uVar6 = _dlsym(*(undefined4 *)(this + 8),"_sb");
      *(undefined4 *)(this + 0x14c) = uVar6;
      if ((*(int *)(this + 0x150) == 0) || (*(int *)(this + 0x14c) == 0)) {
        *(undefined4 *)(this + 0x150) = 0;
        pcVar7 = "PB Error: Server DLL Get Procedure Failure";
        *(undefined4 *)(this + 0x14c) = 0;
        *(undefined4 *)(this + 8) = 0;
      }
      else {
        *(undefined4 *)(this + 0x138) = 0;
        pcVar7 = (char *)0x0;
      }
    }
  }
  else {
    pcVar7 = (char *)0x0;
  }
  return pcVar7;
}



/*
 * Program: Battlefield 1942
 * Function: stPbCl::LoadClientDll
 * Entry: 007ee554
 * Naming: semantic
 */


/* stPbCl::LoadClientDll() */

char * __thiscall stPbCl::LoadClientDll(stPbCl *this)

{
  char *pcVar2;
  size_t sVar3;
  FILE *pFVar4;
  ulonglong uVar1;
  undefined4 uVar5;
  char acStack_420 [512];
  char acStack_220 [544];
  
  if (*(int *)(this + 8) == 0) {
    *(undefined4 *)(this + 0x18c) = 0;
    *(undefined4 *)(this + 0x188) = 0;
    *(undefined4 *)(this + 0x198) = 0;
    *(undefined4 *)(this + 0x19c) = 0;
    *(undefined4 *)(this + 0x1a0) = 0;
    if (*(int *)(this + 8) != 0) {
      *(undefined4 *)(this + 8) = 0;
    }
    if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
      pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
      (**(code **)(this + 0x17c))(0x67,pcVar2);
      if (this[0x55] == (stPbCl)0x0) {
        _getcwd((char *)(this + 0x55),0xff);
      }
      if ((this[0x55] != (stPbCl)0x0) &&
         (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
        _strcat((char *)(this + 0x55),"/");
      }
      _strcat((char *)(this + 0x55),"pb/");
      DOS2MacPathi((char *)(this + 0x55),0,0);
    }
    _strcpy(acStack_420,(char *)(this + 0x55));
    _strcat(acStack_420,"pbclnew.mac");
    DOS2MacPathi(acStack_420,0,0);
    pFVar4 = _fopen(acStack_420,"rb");
    if (pFVar4 != (FILE *)0x0) {
      _fclose(pFVar4);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_420,(char *)(this + 0x55));
      _strcat(acStack_420,"pbclold.mac");
      DOS2MacPathi(acStack_420,0,0);
      _chmod(acStack_420,0x1ff);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_420,(char *)(this + 0x55));
      _strcat(acStack_420,"pbclold.mac");
      DOS2MacPathi(acStack_420,0,0);
      _remove(acStack_420);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_420,(char *)(this + 0x55));
      _strcat(acStack_420,"pbcl.mac");
      DOS2MacPathi(acStack_420,0,0);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_220,(char *)(this + 0x55));
      _strcat(acStack_220,"pbclold.mac");
      DOS2MacPathi(acStack_220,0,0);
      _rename(acStack_420,acStack_220);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_420,(char *)(this + 0x55));
      _strcat(acStack_420,"pbcl.mac");
      DOS2MacPathi(acStack_420,0,0);
      _chmod(acStack_420,0x1ff);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_420,(char *)(this + 0x55));
      _strcat(acStack_420,"pbcl.mac");
      DOS2MacPathi(acStack_420,0,0);
      _remove(acStack_420);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_420,(char *)(this + 0x55));
      _strcat(acStack_420,"pbclnew.mac");
      DOS2MacPathi(acStack_420,0,0);
      if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
        pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
        (**(code **)(this + 0x17c))(0x67,pcVar2);
        if (this[0x55] == (stPbCl)0x0) {
          _getcwd((char *)(this + 0x55),0xff);
        }
        if ((this[0x55] != (stPbCl)0x0) &&
           (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
          _strcat((char *)(this + 0x55),"/");
        }
        _strcat((char *)(this + 0x55),"pb/");
        DOS2MacPathi((char *)(this + 0x55),0,0);
      }
      _strcpy(acStack_220,(char *)(this + 0x55));
      _strcat(acStack_220,"pbcl.mac");
      DOS2MacPathi(acStack_220,0,0);
      _rename(acStack_420,acStack_220);
    }
    if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
      pcVar2 = _strcpy((char *)(this + 0x55),"fs_homepath");
      (**(code **)(this + 0x17c))(0x67,pcVar2);
      if (this[0x55] == (stPbCl)0x0) {
        _getcwd((char *)(this + 0x55),0xff);
      }
      if ((this[0x55] != (stPbCl)0x0) &&
         (sVar3 = _strlen((char *)(this + 0x55)), this[sVar3 + 0x54] != (stPbCl)'/')) {
        _strcat((char *)(this + 0x55),"/");
      }
      _strcat((char *)(this + 0x55),"pb/");
      DOS2MacPathi((char *)(this + 0x55),0,0);
    }
    _strcpy(acStack_420,(char *)(this + 0x55));
    _strcat(acStack_420,"pbcl.mac");
    DOS2MacPathi(acStack_420,0,0);
    uVar1 = _dlopen(acStack_420,1);
    *(int *)(this + 8) = (int)uVar1;
    if ((uVar1 & 0xffffffff) == 0) {
      pcVar2 = "PB Error: Client DLL Load Failure";
    }
    else {
      uVar5 = _dlsym(uVar1,"_ca");
      *(undefined4 *)(this + 0x18c) = uVar5;
      uVar5 = _dlsym(*(undefined4 *)(this + 8),"_cb");
      *(undefined4 *)(this + 0x188) = uVar5;
      if ((*(int *)(this + 0x18c) == 0) || (*(int *)(this + 0x188) == 0)) {
        *(undefined4 *)(this + 0x18c) = 0;
        *(undefined4 *)(this + 0x188) = 0;
        *(undefined4 *)(this + 0x198) = 0;
        *(undefined4 *)(this + 0x19c) = 0;
        *(undefined4 *)(this + 0x1a0) = 0;
        if (*(int *)(this + 8) != 0) {
          *(undefined4 *)(this + 8) = 0;
        }
        pcVar2 = "PB Error: Client DLL Get Procedure Failure";
      }
      else {
        *(undefined4 *)(this + 0x10) = 0;
        pcVar2 = (char *)0x0;
      }
    }
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}



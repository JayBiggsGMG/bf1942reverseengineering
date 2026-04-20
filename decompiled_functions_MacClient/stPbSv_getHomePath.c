/*
 * Program: Battlefield 1942
 * Function: stPbSv::getHomePath
 * Entry: 007f02b8
 * Naming: semantic
 */


/* stPbSv::getHomePath() */

void __thiscall stPbSv::getHomePath(stPbSv *this)

{
  char *pcVar1;
  size_t sVar2;
  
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
  return;
}



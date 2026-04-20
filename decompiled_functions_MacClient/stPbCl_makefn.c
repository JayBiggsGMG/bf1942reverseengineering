/*
 * Program: Battlefield 1942
 * Function: stPbCl::makefn
 * Entry: 007ef1f4
 * Naming: semantic
 */


/* stPbCl::makefn(char*, char*) */

char * __thiscall stPbCl::makefn(stPbCl *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  
  if ((this[0x55] == (stPbCl)0x0) && (*(int *)(this + 0x17c) != 0)) {
    pcVar1 = _strcpy((char *)(this + 0x55),"fs_homepath");
    (**(code **)(this + 0x17c))(0x67,pcVar1);
    if (this[0x55] == (stPbCl)0x0) {
      _getcwd((char *)(this + 0x55),0xff);
    }
    if ((this[0x55] != (stPbCl)0x0) &&
       (sVar2 = _strlen((char *)(this + 0x55)), this[sVar2 + 0x54] != (stPbCl)'/')) {
      _strcat((char *)(this + 0x55),"/");
    }
    _strcat((char *)(this + 0x55),"pb/");
    DOS2MacPathi((char *)(this + 0x55),0,0);
  }
  _strcpy(param_1,(char *)(this + 0x55));
  _strcat(param_1,param_2);
  DOS2MacPathi(param_1,0,0);
  return param_1;
}



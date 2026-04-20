/*
 * Program: Battlefield 1942
 * Function: stPbSv::getBasePath
 * Entry: 007f023c
 * Naming: semantic
 */


/* stPbSv::getBasePath(char*) */

void __thiscall stPbSv::getBasePath(stPbSv *this,char *param_1)

{
  char *pcVar1;
  
  if (*(int *)(this + 0x140) != 0) {
    pcVar1 = _strcpy(param_1,"fs_basepath");
    (**(code **)(this + 0x140))(0x67,pcVar1);
    DOS2MacPathi(param_1,0,0);
  }
  return;
}



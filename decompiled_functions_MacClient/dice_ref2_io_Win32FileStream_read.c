/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::read
 * Entry: 0028c194
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::read(void*, unsigned int) */

int __thiscall
dice::ref2::io::Win32FileStream::read(Win32FileStream *this,void *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20 [8];
  
  if (param_2 == 0) {
    local_20[0] = 0;
  }
  else if (*(int *)(this + 0xc) == 2) {
    local_20[0] = 0;
  }
  else {
    local_20[0] = 0;
    iVar2 = _ReadFile(*(undefined4 *)(this + 0x10),param_1,param_2,local_20,0);
    if (iVar2 == 0) {
      local_20[0] = 0;
    }
    else {
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + local_20[0];
      puVar1 = loadStat;
      loadStat[5] = loadStat[5] + local_20[0];
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
    }
  }
  return local_20[0];
}



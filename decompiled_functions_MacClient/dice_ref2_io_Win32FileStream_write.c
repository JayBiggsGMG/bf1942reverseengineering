/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::write
 * Entry: 0028c25c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::write(void const*, unsigned int) */

int __thiscall
dice::ref2::io::Win32FileStream::write(Win32FileStream *this,void *param_1,uint param_2)

{
  int iVar1;
  int local_20 [8];
  
  if (param_2 == 0) {
    local_20[0] = 0;
  }
  else if (*(int *)(this + 0xc) == 0) {
    local_20[0] = 0;
  }
  else {
    local_20[0] = 0;
    iVar1 = _WriteFile(*(undefined4 *)(this + 0x10),param_1,param_2,local_20,0);
    if (iVar1 == 0) {
      local_20[0] = 0;
    }
    else {
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + local_20[0];
    }
  }
  return local_20[0];
}



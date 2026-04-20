/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::seek
 * Entry: 0028c2e4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::seek(dice::ref2::io::SeekOrigin, int) */

bool __thiscall
dice::ref2::io::Win32FileStream::seek(Win32FileStream *this,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 != 1) {
    if (param_2 < 1) {
      if (-1 < param_2) {
        uVar2 = 0;
        goto LAB_0028c334;
      }
    }
    else if (param_2 < 3) {
      uVar2 = 2;
      goto LAB_0028c334;
    }
  }
  uVar2 = 1;
LAB_0028c334:
  iVar1 = _SetFilePointer(*(undefined4 *)(this + 0x10),param_3,0,uVar2);
  if (iVar1 != -1) {
    *(int *)(this + 0x28) = iVar1;
  }
  return iVar1 != -1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::Win32FileAsyncResult
 * Entry: 0028be70
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::Win32FileAsyncResult() */

void * __thiscall
dice::ref2::io::Win32FileAsyncResult::Win32FileAsyncResult(Win32FileAsyncResult *this)

{
  void *pvVar1;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091aa5c;
  *(undefined4 *)(this + 4) = 1;
  this[8] = (Win32FileAsyncResult)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  pvVar1 = _memset(this + 0x10,0,0x14);
  return pvVar1;
}



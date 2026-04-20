/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::wait
 * Entry: 0028bf58
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::wait(int) */

ulonglong dice::ref2::io::Win32FileAsyncResult::wait(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = 0;
  }
  else {
    lVar1 = _WaitForSingleObject(*(undefined4 *)(param_1 + 0x20));
    uVar2 = ((0x102U - lVar1 | lVar1 - 0x102U) << 0x20) >> 0x3f;
  }
  return uVar2;
}



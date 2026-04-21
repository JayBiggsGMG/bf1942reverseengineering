/*
 * Program: Battlefield 1942
 * Function: FUN_0079df34
 * Entry: 0079df34
 * Naming: address-based
 */


ulonglong FUN_0079df34(void)

{
  ulonglong uVar1;
  int iVar2;
  
  if (DAT_00aaa3d8 == 0) {
    iVar2 = _pthread_key_create((pthread_key_t *)&DAT_00aaa3d8,FUN_0079df0c);
    uVar1 = (ulonglong)(LZCOUNT(iVar2) << 0x20) >> 0x25;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



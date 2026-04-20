/*
 * Program: Battlefield 1942
 * Function: ___get_time
 * Entry: 0079dd18
 * Naming: semantic
 */


longlong ___get_time(void)

{
  int iVar2;
  longlong lVar1;
  timeval local_10;
  uint local_8;
  int local_4;
  
  iVar2 = _gettimeofday(&local_10,&local_8);
  if (iVar2 == -1) {
    lVar1 = -1;
  }
  else {
    if (local_4 != 0) {
      local_10.tv_sec = local_10.tv_sec + 0xe10;
    }
    lVar1 = (ulonglong)(uint)local_10.tv_sec + (ulonglong)local_8 * -0x3c;
  }
  return lVar1;
}



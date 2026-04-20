/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbc00
 * Entry: 004cbc00
 * Naming: address-based
 */


undefined * FUN_004cbc00(void)

{
  tm *ptVar1;
  time_t tVar2;
  undefined4 local_8;
  
  tVar2 = time((time_t *)0x0);
  local_8 = (undefined4)tVar2;
  ptVar1 = localtime((time_t *)&local_8);
  if (99 < ptVar1->tm_year) {
    ptVar1->tm_year = ptVar1->tm_year + -100;
  }
  sprintf(&DAT_00c22c30,"%02d.%02d.%02d %02d:%02d.%02d",ptVar1->tm_mon + 1,ptVar1->tm_mday,
          ptVar1->tm_year,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec);
  return &DAT_00c22c30;
}



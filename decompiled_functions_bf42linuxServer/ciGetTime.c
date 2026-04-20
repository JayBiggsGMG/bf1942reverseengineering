// Original: ciGetTime
// Cleaned: ciGetTime
// Address: 0x0810B010


undefined1 * ciGetTime(void)

{
  tm *ptVar1;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  ptVar1 = localtime(&local_8);
  if (99 < ptVar1->tm_year) {
    ptVar1->tm_year = ptVar1->tm_year + -100;
  }
  sprintf(buffer_0,"%02d.%02d.%02d %02d:%02d.%02d",ptVar1->tm_mon + 1,ptVar1->tm_mday,
          ptVar1->tm_year,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec);
  return buffer_0;
}


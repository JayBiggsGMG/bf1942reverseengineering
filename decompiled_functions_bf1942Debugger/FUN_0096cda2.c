/*
 * Program: BF1942_r.exe
 * Function: FUN_0096cda2
 * Entry: 0096cda2
 * Naming: address-based
 */


undefined8 FUN_0096cda2(void)

{
  LARGE_INTEGER local_c;
  
  QueryPerformanceCounter(&local_c);
  return CONCAT44(local_c.s.HighPart,local_c.s.LowPart);
}



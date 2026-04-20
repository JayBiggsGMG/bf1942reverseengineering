/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::System::getExactTime
 * Entry: 002be1bc
 * Naming: semantic
 */


/* dice::ref2::io::System::getExactTime() */

double dice::ref2::io::System::getExactTime(void)

{
  double dVar1;
  double dVar2;
  uint local_30;
  uint local_2c;
  
  _QueryPerformanceCounter(&local_30);
  dVar1 = (double)FUN_007a484c(waitticks,DAT_009bf174);
  dVar2 = (double)FUN_007a484c((ulonglong)local_30 -
                               ((ulonglong)starttid +
                               (ulonglong)((ulonglong)local_2c < (ulonglong)DAT_009bf17c)),
                               (ulonglong)local_2c - (ulonglong)DAT_009bf17c);
  return dVar2 / dVar1;
}



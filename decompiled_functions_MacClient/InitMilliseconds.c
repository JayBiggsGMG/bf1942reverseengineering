/*
 * Program: Battlefield 1942
 * Function: InitMilliseconds
 * Entry: 0000ac00
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* InitMilliseconds() */

void InitMilliseconds(void)

{
  uint uVar1;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  
  if (DAT_0097e1f8 == 0.0) {
    GetTimebase(auStack_50);
    _Microseconds(auStack_40);
    do {
      _Microseconds(auStack_38);
    } while (local_34 - local_3c < 500000);
    GetTimebase(auStack_48);
    uVar1 = local_44 - local_4c ^ 0x80000000;
    DAT_0097e200 = ((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0) / 500.0;
    DAT_0097e1f8 = 500.0 / ((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
    DAT_0097e1f0 = ((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0) * 2.0;
  }
  return;
}



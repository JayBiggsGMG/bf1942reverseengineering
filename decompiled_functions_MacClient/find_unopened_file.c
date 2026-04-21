/*
 * Program: Battlefield 1942
 * Function: ___find_unopened_file
 * Entry: 007913d0
 * Naming: semantic
 */


undefined * ___find_unopened_file(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *unaff_r30;
  
  puVar2 = PTR_DAT_009507a8;
  while( true ) {
    puVar1 = puVar2;
    if (puVar1 == (undefined *)0x0) {
      puVar2 = _malloc(0x54);
      if (puVar2 == (undefined *)0x0) {
        puVar2 = (undefined *)0x0;
      }
      else {
        _memset(puVar2,0,0x54);
        puVar2[0xc] = 1;
        *(undefined **)(unaff_r30 + 0x50) = puVar2;
      }
      return puVar2;
    }
    if ((((ulonglong)*(ushort *)(puVar1 + 4) << 0x20) >> 0x26 & 7) == 0) break;
    puVar2 = *(undefined **)(puVar1 + 0x50);
    unaff_r30 = puVar1;
  }
  return puVar1;
}



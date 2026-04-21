/*
 * Program: Battlefield 1942
 * Function: FUN_0026e8dc
 * Entry: 0026e8dc
 * Naming: address-based
 */


void FUN_0026e8dc(void)

{
  ssize_t sVar1;
  
  sVar1 = _sendto(DAT_009bb778,&DAT_009bb78c,DAT_009bb7cc,0,(sockaddr *)&DAT_009bb77c,0x10);
  DAT_009bb7d0 = _current_time(sVar1);
  return;
}



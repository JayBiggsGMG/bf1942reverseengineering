/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::getTime
 * Entry: 00276180
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::getTime() const */

void __thiscall dice::ref2::io::NetClient::getTime(NetClient *this)

{
  double dVar1;
  double dVar2;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  _QueryPerformanceCounter(&local_30);
  dVar1 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
  dVar2 = (double)FUN_007a484c((ulonglong)local_30 -
                               ((ulonglong)*(uint *)(this + 0xe0) +
                               (ulonglong)((ulonglong)local_2c < (ulonglong)*(uint *)(this + 0xe4)))
                               ,(ulonglong)local_2c - (ulonglong)*(uint *)(this + 0xe4));
  uStack_24 = *(uint *)(this + 0xf0) ^ 0x80000000;
  local_28 = 0x43300000;
  FUN_007a4420((dVar2 / dVar1) * 1000.0 +
               ((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0));
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::updateStats
 * Entry: 0027cf74
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::updateStats() */

void __thiscall dice::ref2::io::SWConnection::updateStats(SWConnection *this)

{
  int iVar1;
  double dVar2;
  double dVar3;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (this[0x30] != (SWConnection)0x0) {
    if (*(int *)(this + 4) == 0) {
      iVar1 = ___cxa_vec_new(*(undefined4 *)this,0x24,0,CONNSTATSENTRY::CONNSTATSENTRY,0);
      *(int *)(this + 4) = iVar1;
      if (iVar1 == 0) {
        return;
      }
    }
    _QueryPerformanceCounter(&local_40);
    dVar2 = (double)FUN_007a484c(*(undefined4 *)(this + 0xd8),*(undefined4 *)(this + 0xdc));
    dVar3 = (double)FUN_007a484c((ulonglong)local_40 -
                                 ((ulonglong)*(uint *)(this + 0xd0) +
                                 (ulonglong)
                                 ((ulonglong)local_3c < (ulonglong)*(uint *)(this + 0xd4))),
                                 (ulonglong)local_3c - (ulonglong)*(uint *)(this + 0xd4));
    uStack_34 = *(uint *)(this + 0xe0) ^ 0x80000000;
    iVar1 = FUN_007a4420((dVar3 / dVar2) * 1000.0 +
                         ((double)(CONCAT44(local_38,*(uint *)(this + 0xe0)) ^ 0x80000000) -
                         4503601774854144.0));
    if (499 < (uint)(iVar1 - *(int *)(this + 0x2c))) {
      dVar2 = 1000.0 / ((double)CONCAT44(local_30,iVar1 - *(int *)(this + 0x2c)) -
                       4503599627370496.0);
      *(float *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24) =
           (float)(dVar2 * (double)((float)((double)CONCAT44(local_38,*(undefined4 *)(this + 0x7c))
                                           - 4503599627370496.0) - *(float *)(this + 8)));
      *(float *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24 + 4) =
           (float)(dVar2 * (double)((float)((double)CONCAT44(local_30,*(undefined4 *)(this + 0x80))
                                           - 4503599627370496.0) - *(float *)(this + 0xc)));
      *(float *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24 + 8) =
           (float)(dVar2 * (double)((float)((double)CONCAT44(local_38,*(undefined4 *)(this + 0x6c))
                                           - 4503599627370496.0) - *(float *)(this + 0x10)));
      *(float *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24 + 0xc) =
           (float)(dVar2 * (double)((float)((double)CONCAT44(local_30,*(undefined4 *)(this + 0x74))
                                           - 4503599627370496.0) - *(float *)(this + 0x14)));
      *(float *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24 + 0x10) =
           (float)(dVar2 * (double)((float)((double)CONCAT44(local_38,*(undefined4 *)(this + 0x84))
                                           - 4503599627370496.0) - *(float *)(this + 0x18)));
      *(float *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24 + 0x14) =
           (float)(dVar2 * (double)((float)((double)CONCAT44(local_30,*(undefined4 *)(this + 0x88))
                                           - 4503599627370496.0) - *(float *)(this + 0x1c)));
      *(undefined4 *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24 + 0x20) =
           *(undefined4 *)(this + 0x9c);
      *(int *)(this + 0x34) =
           (*(int *)(this + 0x34) + 1) - ((*(int *)(this + 0x34) + 1) / *(int *)this) * *(int *)this
      ;
      *(int *)(this + 0x2c) = iVar1;
      *(float *)(this + 8) =
           (float)((double)CONCAT44(local_38,*(undefined4 *)(this + 0x7c)) - 4503599627370496.0);
      *(float *)(this + 0xc) =
           (float)((double)CONCAT44(local_30,*(undefined4 *)(this + 0x80)) - 4503599627370496.0);
      *(float *)(this + 0x10) =
           (float)((double)CONCAT44(local_38,*(undefined4 *)(this + 0x6c)) - 4503599627370496.0);
      *(float *)(this + 0x14) =
           (float)((double)CONCAT44(local_30,*(undefined4 *)(this + 0x74)) - 4503599627370496.0);
      *(float *)(this + 0x18) =
           (float)((double)CONCAT44(local_38,*(undefined4 *)(this + 0x84)) - 4503599627370496.0);
      *(float *)(this + 0x1c) =
           (float)((double)CONCAT44(local_30,*(undefined4 *)(this + 0x88)) - 4503599627370496.0);
    }
  }
  return;
}



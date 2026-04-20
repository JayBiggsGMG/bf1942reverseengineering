// Original: updateStats
// Cleaned: updateStats
// Address: 0x08442520


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::SWConnection::updateStats() */

void __thiscall dice::ref2::io::SWConnection::updateStats(SWConnection *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  longdouble lVar5;
  timeval local_24 [2];
  
  if (this[0x30] != (SWConnection)0x0) {
    if (*(int *)(this + 4) == 0) {
      iVar4 = *(int *)this;
      puVar1 = operator_new__(iVar4 * 0x24);
      puVar3 = puVar1;
      while (iVar4 = iVar4 + -1, iVar4 != -1) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        puVar3 = puVar3 + 9;
      }
      *(undefined4 **)(this + 4) = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
    }
    gettimeofday(local_24,(__timezone_ptr_t)0x0);
    iVar4 = (local_24[0].tv_usec - *(int *)(this + 0xd4)) / 1000 +
            (local_24[0].tv_sec - *(int *)(this + 0xd0)) * 1000 + *(int *)(this + 0xe0);
    uVar2 = iVar4 - *(int *)(this + 0x2c);
    if (499 < uVar2) {
      lVar5 = (longdouble)_DAT_0866e4e0 / (longdouble)uVar2;
      *(float *)(*(int *)(this + 4) + *(int *)(this + 0x34) * 0x24) =
           (float)(((longdouble)*(uint *)(this + 0x7c) - (longdouble)*(float *)(this + 8)) * lVar5);
      *(float *)(*(int *)(this + 4) + 4 + *(int *)(this + 0x34) * 0x24) =
           (float)(((longdouble)*(uint *)(this + 0x80) - (longdouble)*(float *)(this + 0xc)) * lVar5
                  );
      *(float *)(*(int *)(this + 4) + 8 + *(int *)(this + 0x34) * 0x24) =
           (float)(((longdouble)*(uint *)(this + 0x6c) - (longdouble)*(float *)(this + 0x10)) *
                  lVar5);
      *(float *)(*(int *)(this + 4) + 0xc + *(int *)(this + 0x34) * 0x24) =
           (float)(((longdouble)*(uint *)(this + 0x74) - (longdouble)*(float *)(this + 0x14)) *
                  lVar5);
      *(float *)(*(int *)(this + 4) + 0x10 + *(int *)(this + 0x34) * 0x24) =
           (float)(((longdouble)*(uint *)(this + 0x84) - (longdouble)*(float *)(this + 0x18)) *
                  lVar5);
      *(float *)(*(int *)(this + 4) + 0x14 + *(int *)(this + 0x34) * 0x24) =
           (float)(((longdouble)*(uint *)(this + 0x88) - (longdouble)*(float *)(this + 0x1c)) *
                  lVar5);
      *(undefined4 *)(*(int *)(this + 4) + 0x20 + *(int *)(this + 0x34) * 0x24) =
           *(undefined4 *)(this + 0x9c);
      *(int *)(this + 0x2c) = iVar4;
      *(int *)(this + 0x34) = (*(int *)(this + 0x34) + 1) % *(int *)this;
      *(float *)(this + 8) = (float)*(uint *)(this + 0x7c);
      *(float *)(this + 0xc) = (float)*(uint *)(this + 0x80);
      *(float *)(this + 0x10) = (float)*(uint *)(this + 0x6c);
      *(float *)(this + 0x14) = (float)*(uint *)(this + 0x74);
      *(float *)(this + 0x18) = (float)*(uint *)(this + 0x84);
      *(float *)(this + 0x1c) = (float)*(uint *)(this + 0x88);
    }
  }
  return;
}


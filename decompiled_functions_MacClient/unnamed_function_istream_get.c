/*
 * Program: Battlefield 1942
 * Function: std::istream::get
 * Entry: 00815564
 * Naming: semantic
 */


/* std::istream::get() */

ulonglong __thiscall std::istream::get(istream *this)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  ulonglong uVar5;
  sentry local_20 [32];
  
  uVar5 = 0xffffffffffffffff;
  sentry::sentry(local_20,this,1);
  if (local_20[0] != (sentry)0x0) {
    bVar4 = 0;
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24);
    pbVar2 = (byte *)piVar1[2];
    if (pbVar2 < (byte *)piVar1[3]) {
      piVar1[2] = (int)(pbVar2 + 1);
      uVar5 = (ulonglong)*pbVar2;
    }
    else {
      uVar5 = (**(code **)(*piVar1 + 0x28))();
    }
    if ((int)uVar5 == -1) {
      bVar4 = 6;
    }
    else {
      *(undefined4 *)(this + 4) = 1;
    }
    iVar3 = *(int *)(*(int *)this + -0xc);
    this[iVar3 + 0x32] = (istream)((byte)this[iVar3 + 0x32] | bVar4);
    if (*(int *)(this + iVar3 + 0x24) == 0) {
      this[iVar3 + 0x32] = (istream)((byte)this[iVar3 + 0x32] | 1);
    }
    if (((byte)this[iVar3 + 0x32] & (byte)this[iVar3 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return uVar5;
}



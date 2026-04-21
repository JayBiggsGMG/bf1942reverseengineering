/*
 * Program: Battlefield 1942
 * Function: std::istream::peek
 * Entry: 00881f24
 * Naming: semantic
 */


/* std::istream::peek() */

ulonglong __thiscall std::istream::peek(istream *this)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  sentry local_20 [32];
  
  sentry::sentry(local_20,this,1);
  if (local_20[0] == (sentry)0x0) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24);
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar3 = (ulonglong)*(byte *)piVar1[2];
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0x24))();
    }
    if ((int)uVar3 == -1) {
      iVar2 = *(int *)(*(int *)this + -0xc);
      this[iVar2 + 0x32] = (istream)((byte)this[iVar2 + 0x32] | 2);
      if (*(int *)(this + iVar2 + 0x24) == 0) {
        this[iVar2 + 0x32] = (istream)((byte)this[iVar2 + 0x32] | 1);
      }
      if (((byte)this[iVar2 + 0x32] & (byte)this[iVar2 + 0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  return uVar3;
}



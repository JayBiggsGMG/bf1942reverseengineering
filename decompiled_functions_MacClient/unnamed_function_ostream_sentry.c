/*
 * Program: Battlefield 1942
 * Function: std::ostream::sentry::sentry
 * Entry: 007f3f68
 * Naming: semantic
 */


/* std::ostream::sentry::sentry(std::ostream&) */

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  *this = (sentry)0x0;
  this[1] = (sentry)0x0;
  *(ostream **)(this + 4) = param_1;
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  if (param_1[iVar2 + 0x32] == (ostream)0x0) {
    if (*(ostream **)(param_1 + iVar2 + 0x34) != (ostream *)0x0) {
      flush(*(ostream **)(param_1 + iVar2 + 0x34));
    }
    piVar3 = *(int **)(this + 4);
    iVar2 = *(int *)(*piVar3 + -0xc);
    bVar1 = *(byte *)((int)piVar3 + iVar2 + 0x32);
    if (bVar1 == 0) {
      *this = (sentry)0x1;
    }
    else {
      *(byte *)((int)piVar3 + iVar2 + 0x32) = bVar1 | 4;
      if (*(int *)((int)piVar3 + iVar2 + 0x24) == 0) {
        *(byte *)((int)piVar3 + iVar2 + 0x32) = *(byte *)((int)piVar3 + iVar2 + 0x32) | 1;
      }
      if ((*(byte *)((int)piVar3 + iVar2 + 0x32) & *(byte *)((int)piVar3 + iVar2 + 0x33)) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  else {
    param_1[iVar2 + 0x32] = (ostream)((byte)param_1[iVar2 + 0x32] | 4);
    if (*(int *)(param_1 + iVar2 + 0x24) == 0) {
      param_1[iVar2 + 0x32] = (ostream)((byte)param_1[iVar2 + 0x32] | 1);
    }
    if (((byte)param_1[iVar2 + 0x32] & (byte)param_1[iVar2 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}



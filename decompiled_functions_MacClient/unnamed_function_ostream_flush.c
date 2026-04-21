/*
 * Program: Battlefield 1942
 * Function: std::ostream::flush
 * Entry: 007f2a64
 * Naming: semantic
 */


/* std::ostream::flush() */

ostream * __thiscall std::ostream::flush(ostream *this)

{
  int iVar1;
  sentry sStack_20;
  char local_1f;
  ostream *local_1c;
  
  sentry::sentry(&sStack_20,this);
  local_1f = '\x01';
  if ((*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24) + 0x18))(),
     iVar1 == -1)) {
    iVar1 = *(int *)(*(int *)this + -0xc);
    this[iVar1 + 0x32] = (ostream)((byte)this[iVar1 + 0x32] | 1);
    if (*(int *)(this + iVar1 + 0x24) == 0) {
      this[iVar1 + 0x32] = (ostream)((byte)this[iVar1 + 0x32] | 1);
    }
    if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  if (((((byte)local_1c[*(int *)(*(int *)local_1c + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_1c + *(int *)(*(int *)local_1c + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_1f == '\0')) {
    flush(local_1c);
  }
  return this;
}



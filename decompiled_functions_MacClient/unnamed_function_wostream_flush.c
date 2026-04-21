/*
 * Program: Battlefield 1942
 * Function: std::wostream::flush
 * Entry: 008a724c
 * Naming: semantic
 */


/* std::wostream::flush() */

wostream * __thiscall std::wostream::flush(wostream *this)

{
  int iVar1;
  sentry sStack_48;
  char local_47;
  wostream *local_44;
  
  sentry::sentry(&sStack_48,this);
  local_47 = '\x01';
  if ((*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x24) != 0) &&
     (iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24) + 0x18))(),
     iVar1 == -1)) {
    iVar1 = *(int *)(*(int *)this + -0xc);
    this[iVar1 + 0x32] = (wostream)((byte)this[iVar1 + 0x32] | 1);
    if (*(int *)(this + iVar1 + 0x24) == 0) {
      this[iVar1 + 0x32] = (wostream)((byte)this[iVar1 + 0x32] | 1);
    }
    if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  if (((((byte)local_44[*(int *)(*(int *)local_44 + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_44 + *(int *)(*(int *)local_44 + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_47 == '\0')) {
    flush(local_44);
  }
  return this;
}



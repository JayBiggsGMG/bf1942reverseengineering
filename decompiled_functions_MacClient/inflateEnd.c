/*
 * Program: Battlefield 1942
 * Function: _inflateEnd
 * Entry: 003629fc
 * Naming: semantic
 */


int _inflateEnd(z_streamp strm)

{
  int iVar1;
  
  if (((strm == (z_streamp)0x0) || (strm->state == (internal_state *)0x0)) ||
     (strm->zfree == (free_func)0x0)) {
    iVar1 = -2;
  }
  else {
    iVar1 = strm->state[5].dummy;
    if (iVar1 != 0) {
      _inflate_blocks_free(iVar1,strm);
    }
    (*strm->zfree)(strm->opaque,strm->state);
    strm->state = (internal_state *)0x0;
    iVar1 = 0;
  }
  return iVar1;
}



/*
 * Program: Battlefield 1942
 * Function: _inflateReset
 * Entry: 00362984
 * Naming: semantic
 */


int _inflateReset(z_streamp strm)

{
  int iVar1;
  
  if ((strm == (z_streamp)0x0) || (strm->state == (internal_state *)0x0)) {
    iVar1 = -2;
  }
  else {
    iVar1 = 0;
    strm->total_out = 0;
    strm->total_in = 0;
    strm->msg = (char *)0x0;
    if (strm->state[3].dummy != 0) {
      iVar1 = 7;
    }
    strm->state->dummy = iVar1;
    _inflate_blocks_reset(strm->state[5].dummy,strm,0);
    iVar1 = 0;
  }
  return iVar1;
}



/*
 * Program: Battlefield 1942
 * Function: _deflateReset
 * Entry: 0035f308
 * Naming: semantic
 */


int _deflateReset(z_streamp strm)

{
  internal_state *piVar1;
  int iVar2;
  
  if ((((strm == (z_streamp)0x0) || (strm->state == (internal_state *)0x0)) ||
      (strm->zalloc == (alloc_func)0x0)) || (strm->zfree == (free_func)0x0)) {
    iVar2 = -2;
  }
  else {
    strm->total_out = 0;
    strm->total_in = 0;
    strm->msg = (char *)0x0;
    strm->data_type = 2;
    piVar1 = strm->state;
    piVar1[5].dummy = 0;
    piVar1[4].dummy = piVar1[2].dummy;
    if (piVar1[6].dummy < 0) {
      piVar1[6].dummy = 0;
    }
    iVar2 = 0x2a;
    if (piVar1[6].dummy != 0) {
      iVar2 = 0x71;
    }
    piVar1[1].dummy = iVar2;
    strm->adler = 1;
    piVar1[8].dummy = 0;
    __tr_init(piVar1);
    FUN_0035fa28(piVar1);
    iVar2 = 0;
  }
  return iVar2;
}



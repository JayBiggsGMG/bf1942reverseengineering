/*
 * Program: Battlefield 1942
 * Function: _inflateInit2_
 * Entry: 00362a7c
 * Naming: semantic
 */


int _inflateInit2_(z_streamp strm,int windowBits,char *version,int stream_size)

{
  internal_state *piVar1;
  int iVar2;
  code *pcVar3;
  
  if (((version == (char *)0x0) || (*version != '1')) || (stream_size != 0x38)) {
    iVar2 = -6;
  }
  else if (strm == (z_streamp)0x0) {
    iVar2 = -2;
  }
  else {
    strm->msg = (char *)0x0;
    if (strm->zalloc == (alloc_func)0x0) {
      strm->zalloc = _zcalloc;
      strm->opaque = (voidpf)0x0;
    }
    if (strm->zfree == (free_func)0x0) {
      strm->zfree = _zcfree;
    }
    piVar1 = (*strm->zalloc)(strm->opaque,1,0x18);
    strm->state = piVar1;
    if (piVar1 == (internal_state *)0x0) {
      iVar2 = -4;
    }
    else {
      strm->state[5].dummy = 0;
      strm->state[3].dummy = 0;
      if (windowBits < 0) {
        windowBits = -windowBits;
        strm->state[3].dummy = 1;
      }
      if ((windowBits < 8) || (0xf < windowBits)) {
        _inflateEnd(strm);
        iVar2 = -2;
      }
      else {
        strm->state[4].dummy = windowBits;
        if (strm->state[3].dummy == 0) {
          pcVar3 = _adler32;
        }
        else {
          pcVar3 = (code *)0x0;
        }
        iVar2 = _inflate_blocks_new(strm,pcVar3,1 << (windowBits & 0x3fU));
        strm->state[5].dummy = iVar2;
        if (iVar2 == 0) {
          _inflateEnd(strm);
          iVar2 = -4;
        }
        else {
          _inflateReset(strm);
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}



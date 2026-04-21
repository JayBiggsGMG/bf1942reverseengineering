/*
 * Program: Battlefield 1942
 * Function: _deflateEnd
 * Entry: 0035f854
 * Naming: semantic
 */


int _deflateEnd(z_streamp strm)

{
  internal_state *piVar1;
  int iVar2;
  voidpf pvVar3;
  uint uVar4;
  
  if ((strm == (z_streamp)0x0) || (piVar1 = strm->state, piVar1 == (internal_state *)0x0)) {
    uVar4 = 0xfffffffe;
  }
  else {
    iVar2 = piVar1[1].dummy;
    if ((iVar2 == 0x2a) || ((iVar2 == 0x71 || (iVar2 == 0x29a)))) {
      if ((voidpf)piVar1[2].dummy != (voidpf)0x0) {
        (*strm->zfree)(strm->opaque,(voidpf)piVar1[2].dummy);
      }
      pvVar3 = (voidpf)strm->state[0xf].dummy;
      if (pvVar3 != (voidpf)0x0) {
        (*strm->zfree)(strm->opaque,pvVar3);
      }
      pvVar3 = (voidpf)strm->state[0xe].dummy;
      if (pvVar3 != (voidpf)0x0) {
        (*strm->zfree)(strm->opaque,pvVar3);
      }
      pvVar3 = (voidpf)strm->state[0xc].dummy;
      if (pvVar3 != (voidpf)0x0) {
        (*strm->zfree)(strm->opaque,pvVar3);
      }
      (*strm->zfree)(strm->opaque,strm->state);
      strm->state = (internal_state *)0x0;
      uVar4 = (int)~(iVar2 - 0x71U | 0x71U - iVar2) >> 0x1f & 0xfffffffd;
    }
    else {
      uVar4 = 0xfffffffe;
    }
  }
  return uVar4;
}



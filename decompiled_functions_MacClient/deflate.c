/*
 * Program: Battlefield 1942
 * Function: _deflate
 * Entry: 0035f4bc
 * Naming: semantic
 */


int _deflate(z_streamp strm,int flush)

{
  internal_state *piVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  
  if ((((strm == (z_streamp)0x0) || (piVar1 = strm->state, piVar1 == (internal_state *)0x0)) ||
      (4 < flush)) || (flush < 0)) {
    return -2;
  }
  if (((strm->next_out == (Bytef *)0x0) ||
      ((strm->next_in == (Bytef *)0x0 && (strm->avail_in != 0)))) ||
     ((piVar1[1].dummy == 0x29a && (flush != 4)))) {
    strm->msg = PTR_s_stream_error_00924fa0;
    return -2;
  }
  if (strm->avail_out == 0) {
    strm->msg = PTR_s_buffer_error_00924fac;
    return -5;
  }
  piVar1->dummy = (int)strm;
  iVar5 = piVar1[8].dummy;
  piVar1[8].dummy = flush;
  if (piVar1[1].dummy == 0x2a) {
    uVar2 = piVar1[0x1f].dummy + -1 >> 1;
    uVar4 = (ulonglong)(int)uVar2;
    if (3 < uVar2) {
      uVar4 = 3;
    }
    uVar4 = (((ulonglong)(uint)piVar1[10].dummy - 8 & 0xfffffff) * 0x10 + 8 & 0xffffff) << 8 |
            (uVar4 & 0x3ffffff) << 6;
    if (piVar1[0x19].dummy != 0) {
      uVar4 = uVar4 | 0x20;
    }
    uVar3 = uVar4 * 0x8421085 >> 0x20;
    piVar1[1].dummy = 0x71;
    FUN_0035f3d4(piVar1,((((uVar4 - uVar3 << 0x20) >> 0x21) + uVar3 << 0x20) >> 0x24) * 0x1f + 0x1f)
    ;
    if (piVar1[0x19].dummy != 0) {
      FUN_0035f3d4(piVar1,strm->adler >> 0x10);
      FUN_0035f3d4(piVar1,strm->adler & 0xffff);
    }
    strm->adler = 1;
  }
  if (piVar1[5].dummy == 0) {
    if (((strm->avail_in == 0) && (flush <= iVar5)) && (flush != 4)) {
      strm->msg = PTR_s_buffer_error_00924fac;
      return -5;
    }
  }
  else {
    FUN_0035f400(strm);
    if (strm->avail_out == 0) {
      piVar1[8].dummy = -1;
      return 0;
    }
  }
  if ((piVar1[1].dummy == 0x29a) && (strm->avail_in != 0)) {
    strm->msg = PTR_s_buffer_error_00924fac;
    return -5;
  }
  if (((strm->avail_in != 0) || (piVar1[0x1b].dummy != 0)) ||
     ((flush != 0 && (piVar1[1].dummy != 0x29a)))) {
    iVar5 = (*(code *)(&PTR_LAB_00923d90)[piVar1[0x1f].dummy * 3])(piVar1,flush);
    if (iVar5 - 2U < 2) {
      piVar1[1].dummy = 0x29a;
    }
    if ((iVar5 == 0) || (iVar5 == 2)) {
      if (strm->avail_out == 0) {
        piVar1[8].dummy = -1;
      }
      return 0;
    }
    if (iVar5 == 1) {
      if (flush == 1) {
        __tr_align(piVar1);
      }
      else {
        __tr_stored_block(piVar1,0,0,0);
        if (flush == 3) {
          *(undefined2 *)(piVar1[0xf].dummy + piVar1[0x11].dummy * 2 + -2) = 0;
          _memset((void *)piVar1[0xf].dummy,0,(piVar1[0x11].dummy + -1) * 2);
        }
      }
      FUN_0035f400(strm);
      if (strm->avail_out == 0) {
        piVar1[8].dummy = -1;
        return 0;
      }
    }
  }
  if (flush != 4) {
    return 0;
  }
  if (piVar1[6].dummy != 0) {
    return 1;
  }
  FUN_0035f3d4(piVar1,strm->adler >> 0x10);
  FUN_0035f3d4(piVar1,strm->adler & 0xffff);
  FUN_0035f400(strm);
  piVar1[6].dummy = -1;
  return (uint)LZCOUNT(piVar1[5].dummy) >> 5;
}



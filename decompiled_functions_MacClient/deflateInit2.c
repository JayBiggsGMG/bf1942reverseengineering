/*
 * Program: Battlefield 1942
 * Function: _deflateInit2_
 * Entry: 0035f044
 * Naming: semantic
 */


int _deflateInit2_(z_streamp strm,int level,int method,int windowBits,int memLevel,int strategy,
                  char *version,int stream_size)

{
  bool bVar1;
  uInt uVar2;
  internal_state *piVar3;
  voidpf pvVar4;
  int iVar5;
  
  if (((version == (char *)0x0) || (*version != *PTR_s_1_1_3_00923e00)) || (stream_size != 0x38)) {
    iVar5 = -6;
  }
  else if (strm == (z_streamp)0x0) {
    iVar5 = -2;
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
    if (level == -1) {
      level = 6;
    }
    bVar1 = windowBits < 0;
    if (bVar1) {
      windowBits = -windowBits;
    }
    if (((((memLevel < 1) || (9 < memLevel)) ||
         ((method != 8 || ((windowBits < 8 || (0xf < windowBits)))))) || (level < 0)) ||
       (((9 < level || (strategy < 0)) || (2 < strategy)))) {
      iVar5 = -2;
    }
    else {
      piVar3 = (*strm->zalloc)(strm->opaque,1,0x16b8);
      if (piVar3 == (internal_state *)0x0) {
        iVar5 = -4;
      }
      else {
        strm->state = piVar3;
        uVar2 = 1 << (windowBits & 0x3fU);
        piVar3->dummy = (int)strm;
        piVar3[6].dummy = (uint)bVar1;
        iVar5 = 1 << (memLevel + 7U & 0x3f);
        piVar3[10].dummy = windowBits;
        piVar3[9].dummy = uVar2;
        piVar3[0xb].dummy = uVar2 - 1;
        piVar3[0x12].dummy = memLevel + 7U;
        piVar3[0x11].dummy = iVar5;
        piVar3[0x13].dummy = iVar5 + -1;
        piVar3[0x14].dummy = (int)(((longlong)memLevel + 9U & 0xffffffff) / 3);
        pvVar4 = (*strm->zalloc)(strm->opaque,uVar2,2);
        piVar3[0xc].dummy = (int)pvVar4;
        pvVar4 = (*strm->zalloc)(strm->opaque,piVar3[9].dummy,2);
        piVar3[0xe].dummy = (int)pvVar4;
        pvVar4 = (*strm->zalloc)(strm->opaque,piVar3[0x11].dummy,2);
        piVar3[0xf].dummy = (int)pvVar4;
        uVar2 = 1 << (memLevel + 6U & 0x3f);
        *(uInt *)(section_00001658.segname + (int)(piVar3 + 0xb)) = uVar2;
        pvVar4 = (*strm->zalloc)(strm->opaque,uVar2,4);
        piVar3[2].dummy = (int)pvVar4;
        piVar3[3].dummy = *(int *)(section_00001658.segname + (int)(piVar3 + 0xb)) << 2;
        if (((piVar3[0xc].dummy == 0) || (piVar3[0xe].dummy == 0)) ||
           ((piVar3[0xf].dummy == 0 || (piVar3[2].dummy == 0)))) {
          strm->msg = PTR_s_insufficient_memory_00924fa8;
          _deflateEnd(strm);
          iVar5 = -4;
        }
        else {
          *(uint *)(segment_command_0000169c.segname + (int)(piVar3 + -2)) =
               (int)pvVar4 +
               (*(uint *)(section_00001658.segname + (int)(piVar3 + 0xb)) & 0xfffffffe);
          *(int *)(section_00001658.segname + (int)(piVar3 + 10)) =
               piVar3[2].dummy + *(int *)(section_00001658.segname + (int)(piVar3 + 0xb)) * 3;
          piVar3[0x1f].dummy = level;
          piVar3[0x20].dummy = strategy;
          *(undefined1 *)((int)&piVar3[7].dummy + 1) = 8;
          iVar5 = _deflateReset(strm);
        }
      }
    }
  }
  return iVar5;
}



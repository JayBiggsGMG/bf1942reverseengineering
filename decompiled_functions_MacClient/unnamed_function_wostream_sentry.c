/*
 * Program: Battlefield 1942
 * Function: std::wostream::sentry::sentry
 * Entry: 008a7490
 * Naming: semantic
 */


/* std::wostream::sentry::sentry(std::wostream&) */

void __thiscall std::wostream::sentry::sentry(sentry *this,wostream *param_1)

{
  int *piVar1;
  int iVar2;
  wostream *pwStack0000001c;
  
  *this = (sentry)0x0;
  this[1] = (sentry)0x0;
  *(wostream **)(this + 4) = param_1;
  pwStack0000001c = param_1;
  if (param_1[*(int *)(*(int *)param_1 + -0xc) + 0x32] == (wostream)0x0) {
    if (*(int *)((int)*(int **)(this + 4) + *(int *)(**(int **)(this + 4) + -0xc) + 0x34) != 0) {
      flush(*(wostream **)((int)*(int **)(this + 4) + *(int *)(**(int **)(this + 4) + -0xc) + 0x34))
      ;
    }
    if (*(char *)((int)*(int **)(this + 4) + *(int *)(**(int **)(this + 4) + -0xc) + 0x32) == '\0')
    {
      *this = (sentry)0x1;
    }
    else {
      piVar1 = *(int **)(this + 4);
      iVar2 = *(int *)(*piVar1 + -0xc);
      *(byte *)((int)piVar1 + iVar2 + 0x32) = *(byte *)((int)piVar1 + iVar2 + 0x32) | 4;
      if (*(int *)((int)piVar1 + iVar2 + 0x24) == 0) {
        *(byte *)((int)piVar1 + iVar2 + 0x32) = *(byte *)((int)piVar1 + iVar2 + 0x32) | 1;
      }
      if ((*(byte *)((int)piVar1 + iVar2 + 0x32) & *(byte *)((int)piVar1 + iVar2 + 0x33)) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  else {
    piVar1 = *(int **)(this + 4);
    iVar2 = *(int *)(*piVar1 + -0xc);
    *(byte *)((int)piVar1 + iVar2 + 0x32) = *(byte *)((int)piVar1 + iVar2 + 0x32) | 4;
    if (*(int *)((int)piVar1 + iVar2 + 0x24) == 0) {
      *(byte *)((int)piVar1 + iVar2 + 0x32) = *(byte *)((int)piVar1 + iVar2 + 0x32) | 1;
    }
    if ((*(byte *)((int)piVar1 + iVar2 + 0x32) & *(byte *)((int)piVar1 + iVar2 + 0x33)) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}



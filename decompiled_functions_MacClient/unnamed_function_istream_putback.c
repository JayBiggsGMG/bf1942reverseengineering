/*
 * Program: Battlefield 1942
 * Function: std::istream::putback
 * Entry: 008799fc
 * Naming: semantic
 */


/* std::istream::putback(char) */

istream * __thiscall std::istream::putback(istream *this,char param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  sentry local_20 [32];
  
  sentry::sentry(local_20,this,1);
  if (local_20[0] != (sentry)0x0) {
    bVar3 = false;
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24);
    if (((uint)piVar1[1] < (uint)piVar1[2]) && (param_1 == *(char *)(piVar1[2] - 1))) {
      bVar3 = true;
    }
    if (bVar3) {
      iVar2 = piVar1[2];
      piVar1[2] = iVar2 + -1;
      uVar4 = (uint)*(byte *)(iVar2 + -1);
    }
    else {
      uVar4 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_1);
    }
    iVar2 = *(int *)(*(int *)this + -0xc);
    this[iVar2 + 0x32] = (istream)((byte)this[iVar2 + 0x32] | uVar4 == 0xffffffff);
    if (*(int *)(this + iVar2 + 0x24) == 0) {
      this[iVar2 + 0x32] = (istream)((byte)this[iVar2 + 0x32] | 1);
    }
    if (((byte)this[iVar2 + 0x32] & (byte)this[iVar2 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return this;
}



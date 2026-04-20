/*
 * Program: Battlefield 1942
 * Function: std::ostream::put
 * Entry: 007f2b90
 * Naming: semantic
 */


/* std::ostream::put(char) */

ostream * __thiscall std::ostream::put(ostream *this,char param_1)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  sentry local_20;
  char local_1f;
  ostream *local_1c;
  
  sentry::sentry(&local_20,this);
  if (local_20 != (sentry)0x0) {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24);
    pbVar2 = (byte *)piVar1[5];
    if (pbVar2 < (byte *)piVar1[6]) {
      *pbVar2 = param_1;
      piVar1[5] = (int)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    else {
      uVar4 = (**(code **)(*piVar1 + 0x34))(piVar1,param_1);
    }
    if (uVar4 == 0xffffffff) {
      iVar3 = *(int *)(*(int *)this + -0xc);
      this[iVar3 + 0x32] = (ostream)((byte)this[iVar3 + 0x32] | 5);
      if (*(int *)(this + iVar3 + 0x24) == 0) {
        this[iVar3 + 0x32] = (ostream)((byte)this[iVar3 + 0x32] | 1);
      }
      if (((byte)this[iVar3 + 0x32] & (byte)this[iVar3 + 0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  if (((((byte)local_1c[*(int *)(*(int *)local_1c + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_1c + *(int *)(*(int *)local_1c + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_1f == '\0')) {
    flush(local_1c);
  }
  return this;
}



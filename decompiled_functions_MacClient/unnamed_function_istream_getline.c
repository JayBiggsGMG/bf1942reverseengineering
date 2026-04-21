/*
 * Program: Battlefield 1942
 * Function: std::istream::getline
 * Entry: 008135a4
 * Naming: semantic
 */


/* std::istream::getline(char*, int, char) */

istream * __thiscall std::istream::getline(istream *this,char *param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  sentry local_30 [48];
  
  *(undefined4 *)(this + 4) = 0;
  if ((param_1 == (char *)0x0) || (param_2 < 1)) {
    iVar1 = *(int *)(*(int *)this + -0xc);
    this[iVar1 + 0x32] = (istream)((byte)this[iVar1 + 0x32] | 4);
    if (*(int *)(this + iVar1 + 0x24) == 0) {
      this[iVar1 + 0x32] = (istream)((byte)this[iVar1 + 0x32] | 1);
    }
    if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  else {
    *param_1 = '\0';
    sentry::sentry(local_30,this,1);
    if (local_30[0] != (sentry)0x0) {
      bVar4 = 0;
      while( true ) {
        piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24);
        if (piVar2[3] << (int)LZCOUNT(piVar2[3] ^ (uint)piVar2[2]) < 0) {
          uVar3 = (uint)*(byte *)piVar2[2];
        }
        else {
          uVar3 = (**(code **)(*piVar2 + 0x24))();
        }
        if (uVar3 == 0xffffffff) {
          bVar4 = 2;
          goto LAB_0081378c;
        }
        if ((char)uVar3 == param_3) {
          piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24);
          if ((uint)piVar2[2] < (uint)piVar2[3]) {
            piVar2[2] = piVar2[2] + 1;
          }
          else {
            (**(code **)(*piVar2 + 0x28))();
          }
          *(int *)(this + 4) = *(int *)(this + 4) + 1;
          goto LAB_0081378c;
        }
        if (param_2 == 1) break;
        piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x24);
        if ((uint)piVar2[2] < (uint)piVar2[3]) {
          piVar2[2] = piVar2[2] + 1;
        }
        else {
          (**(code **)(*piVar2 + 0x28))();
        }
        param_2 = param_2 + -1;
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        *param_1 = (char)uVar3;
        param_1 = param_1 + 1;
      }
      bVar4 = 4;
LAB_0081378c:
      if (*(int *)(this + 4) == 0) {
        bVar4 = bVar4 | 4;
      }
      *param_1 = '\0';
      iVar1 = *(int *)(*(int *)this + -0xc);
      this[iVar1 + 0x32] = (istream)((byte)this[iVar1 + 0x32] | bVar4);
      if (*(int *)(this + iVar1 + 0x24) == 0) {
        this[iVar1 + 0x32] = (istream)((byte)this[iVar1 + 0x32] | 1);
      }
      if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  return this;
}



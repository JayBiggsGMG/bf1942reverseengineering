/*
 * Program: Battlefield 1942
 * Function: std::operator>>
 * Entry: 00801f40
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream, char&) */

istream * std::operator>>(istream *param_1,undefined1 *param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  sentry local_20 [32];
  
  istream::sentry::sentry(local_20,param_1,0);
  if (local_20[0] != (sentry)0x0) {
    bVar5 = 0;
    piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x24);
    pbVar2 = (byte *)piVar1[2];
    if (pbVar2 < (byte *)piVar1[3]) {
      piVar1[2] = (int)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    else {
      uVar4 = (**(code **)(*piVar1 + 0x28))();
    }
    if (uVar4 == 0xffffffff) {
      bVar5 = 6;
    }
    else {
      *param_2 = (char)uVar4;
    }
    iVar3 = *(int *)(*(int *)param_1 + -0xc);
    param_1[iVar3 + 0x32] = (istream)((byte)param_1[iVar3 + 0x32] | bVar5);
    if (*(int *)(param_1 + iVar3 + 0x24) == 0) {
      param_1[iVar3 + 0x32] = (istream)((byte)param_1[iVar3 + 0x32] | 1);
    }
    if (((byte)param_1[iVar3 + 0x32] & (byte)param_1[iVar3 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return param_1;
}



/*
 * Program: Battlefield 1942
 * Function: std::ws<char,std::char_traits<char>>
 * Entry: 00852b74
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::ws<char, std::char_traits<char> >(std::istream) */

istream * std::ws<char,std::char_traits<char>>(istream *param_1)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  ctype *pcVar4;
  uint uVar5;
  byte bVar6;
  sentry local_30 [4];
  uint local_2c;
  locale alStack_28 [40];
  
  istream::sentry::sentry(local_30,param_1,1);
  if (local_30[0] != (sentry)0x0) {
    bVar6 = 0;
    ios_base::getloc();
    local_2c = local_2c & 0xffffff;
    pcVar4 = __use_facet<std::ctype<char>>(alStack_28,local_2c);
    locale::~locale(alStack_28);
    piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x24);
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar5 = (uint)*(byte *)piVar1[2];
    }
    else {
      uVar5 = (**(code **)(*piVar1 + 0x24))();
    }
    while ((*(ushort *)(*(int *)(pcVar4 + 8) + (uVar5 & 0xff) * 2) & 0x100) != 0) {
      piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x24);
      pbVar2 = (byte *)piVar1[2];
      if (pbVar2 < (byte *)piVar1[3]) {
        piVar1[2] = (int)(pbVar2 + 1);
        uVar5 = (uint)*pbVar2;
      }
      else {
        uVar5 = (**(code **)(*piVar1 + 0x28))(piVar1);
      }
      if (uVar5 == 0xffffffff) {
        uVar5 = 0xffffffff;
      }
      else if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar5 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar5 = (**(code **)(*piVar1 + 0x24))(piVar1);
      }
    }
    if (uVar5 == 0xffffffff) {
      bVar6 = 2;
    }
    iVar3 = *(int *)(*(int *)param_1 + -0xc);
    param_1[iVar3 + 0x32] = (istream)((byte)param_1[iVar3 + 0x32] | bVar6);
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



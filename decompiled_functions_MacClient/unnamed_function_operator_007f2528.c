/*
 * Program: Battlefield 1942
 * Function: std::operator<<
 * Entry: 007f2528
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream, std::string const&) */

ostream * std::operator<<(ostream *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  ostream *poVar3;
  int local_20 [2];
  sentry local_18;
  char local_17;
  ostream *local_14;
  
  ostream::sentry::sentry(&local_18,param_1);
  if (local_18 != (sentry)0x0) {
    if ((ulonglong)(LZCOUNT((uint)(*param_2 >> 7)) << 0x20) >> 0x25 == 0) {
      uVar1 = *(uint *)(param_2 + 4);
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      uVar1 = *param_2 & 0x7f;
      param_2 = param_2 + 1;
    }
    poVar3 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
              (local_20,*(undefined4 *)(poVar3 + 0x24),poVar3,poVar3[0x38],0,0,param_2,uVar1);
    if (local_20[0] == 0) {
      iVar2 = *(int *)(*(int *)param_1 + -0xc);
      param_1[iVar2 + 0x32] = (ostream)((byte)param_1[iVar2 + 0x32] | 4);
      if (*(int *)(param_1 + iVar2 + 0x24) == 0) {
        param_1[iVar2 + 0x32] = (ostream)((byte)param_1[iVar2 + 0x32] | 1);
      }
      if (((byte)param_1[iVar2 + 0x32] & (byte)param_1[iVar2 + 0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x2c) = 0;
  if (((((byte)local_14[*(int *)(*(int *)local_14 + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_14 + *(int *)(*(int *)local_14 + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_17 == '\0')) {
    ostream::flush(local_14);
  }
  return param_1;
}



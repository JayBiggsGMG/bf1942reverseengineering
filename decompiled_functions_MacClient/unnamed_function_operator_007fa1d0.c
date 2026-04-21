/*
 * Program: Battlefield 1942
 * Function: std::operator<<
 * Entry: 007fa1d0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, char) */

ostream * std::operator<<(ostream *param_1,char param_2)

{
  int iVar1;
  ostream *poVar2;
  char cStack0000001f;
  int local_20 [2];
  sentry local_18;
  char local_17;
  ostream *local_14;
  
  cStack0000001f = param_2;
  ostream::sentry::sentry(&local_18,param_1);
  if (local_18 != (sentry)0x0) {
    poVar2 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
              (local_20,*(undefined4 *)(poVar2 + 0x24),poVar2,poVar2[0x38],0,0,&stack0x0000001f,1);
    if (local_20[0] == 0) {
      iVar1 = *(int *)(*(int *)param_1 + -0xc);
      param_1[iVar1 + 0x32] = (ostream)((byte)param_1[iVar1 + 0x32] | 5);
      if (*(int *)(param_1 + iVar1 + 0x24) == 0) {
        param_1[iVar1 + 0x32] = (ostream)((byte)param_1[iVar1 + 0x32] | 1);
      }
      if (((byte)param_1[iVar1 + 0x32] & (byte)param_1[iVar1 + 0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  if (((((byte)local_14[*(int *)(*(int *)local_14 + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_14 + *(int *)(*(int *)local_14 + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_17 == '\0')) {
    ostream::flush(local_14);
  }
  return param_1;
}



/*
 * Program: Battlefield 1942
 * Function: ASL::CheckAspyrEULA
 * Entry: 00006958
 * Naming: semantic
 */


/* ASL::CheckAspyrEULA() */

void ASL::CheckAspyrEULA(void)

{
  __CFString *p_Var2;
  ulonglong uVar1;
  __CFString *p_Var3;
  undefined4 uVar4;
  
  p_Var2 = (__CFString *)___CFStringMakeConstantString("AspyrEulaAccepted");
  uVar1 = GetPrefAsBoolean(p_Var2,'\0');
  if ((uVar1 & 0xff) == 0) {
    p_Var2 = (__CFString *)___CFStringMakeConstantString("Aspyr EULA");
    p_Var3 = (__CFString *)___CFStringMakeConstantString("Aspyr Media, Inc.");
    uVar4 = EULADialog(p_Var3,p_Var2);
    uVar1 = (ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25;
  }
  p_Var2 = (__CFString *)___CFStringMakeConstantString("AspyrEulaAccepted");
  SetPrefAsBoolean(p_Var2,(uchar)uVar1);
  FlushPreferencesToDisk();
  if ((uVar1 & 0xff) == 0) {
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  return;
}



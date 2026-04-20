/*
 * Program: Battlefield 1942
 * Function: ASL::GetCDInfo
 * Entry: 000053cc
 * Naming: semantic
 */


/* ASL::GetCDInfo(__bool8) */

void ASL::GetCDInfo(char param_1)

{
  char cVar2;
  char cVar3;
  __CFString *p_Var1;
  
  cVar3 = '\0';
  if (mCDROMName != '\0') {
    cVar2 = LookForDisk((uchar *)&mCDROMName,&mCDVRef);
    if (cVar2 == '\0') {
      if (param_1 != '\0') {
        cVar3 = AskForDisk((uchar *)&mCDROMName,&mCDVRef);
      }
    }
    else {
      cVar3 = '\x01';
    }
    if (cVar3 != '\0') {
      cVar2 = VerifyVolumeIsCD((uchar *)&mCDROMName);
      if (cVar2 == '\0') {
        p_Var1 = (__CFString *)___CFStringMakeConstantString("kErrCDROMNotVerified");
        ErrorDie(p_Var1);
      }
    }
  }
  if (cVar3 == '\0') {
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  return;
}



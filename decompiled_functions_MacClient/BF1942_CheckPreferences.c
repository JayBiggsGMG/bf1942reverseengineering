/*
 * Program: Battlefield 1942
 * Function: BF1942::CheckPreferences
 * Entry: 0002db84
 * Naming: semantic
 */


/* BF1942::CheckPreferences() */

void BF1942::CheckPreferences(void)

{
  __CFString *p_Var1;
  char cVar3;
  short sVar2;
  
  p_Var1 = (__CFString *)___CFStringMakeConstantString("PrefsDialogAlways");
  cVar3 = ASL::GetPrefAsBoolean(p_Var1,'\0');
  if ((cVar3 == '\0') && (sVar2 = IsPressed(0x37), sVar2 == 0)) {
    return;
  }
  cVar3 = DoPreferences();
  if (cVar3 != '\0') {
    return;
  }
                    /* WARNING: Subroutine does not return */
  _exit(0);
}



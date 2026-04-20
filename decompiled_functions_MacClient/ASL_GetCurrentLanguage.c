/*
 * Program: Battlefield 1942
 * Function: ASL::GetCurrentLanguage
 * Entry: 00006868
 * Naming: semantic
 */


/* ASL::GetCurrentLanguage() */

int ASL::GetCurrentLanguage(void)

{
  int iVar1;
  char acStack_50 [80];
  
  if (DAT_0097cef8 == 0) {
    GetCurrentLanguageID(0x40,acStack_50);
    iVar1 = _strcasecmp(acStack_50,"English");
    if (iVar1 == 0) {
      DAT_0097cef8 = 1;
    }
    else {
      iVar1 = _strcasecmp(acStack_50,"German");
      if (iVar1 == 0) {
        DAT_0097cef8 = 2;
      }
      else {
        iVar1 = _strcasecmp(acStack_50,"French");
        if (iVar1 == 0) {
          DAT_0097cef8 = 3;
        }
        else {
          iVar1 = _strcasecmp(acStack_50,"Japanese");
          DAT_0097cef8 = 1;
          if (iVar1 == 0) {
            DAT_0097cef8 = 4;
          }
        }
      }
    }
  }
  return DAT_0097cef8;
}



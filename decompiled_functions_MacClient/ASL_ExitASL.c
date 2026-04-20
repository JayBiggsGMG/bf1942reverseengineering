/*
 * Program: Battlefield 1942
 * Function: ASL::ExitASL
 * Entry: 00004b58
 * Naming: semantic
 */


/* ASL::ExitASL() */

void ASL::ExitASL(void)

{
  __CFString *p_Var1;
  
  if (DAT_0097e07c != '\0') {
    if (mKCHR != 0) {
      _DisposePtr();
    }
    if (mASLNib != (OpaqueIBNibRef *)0x0) {
      UnregisterNib(mASLNib);
      _DisposeNibReference(mASLNib);
      p_Var1 = (__CFString *)___CFStringMakeConstantString("ASLCore");
      UnregisterStringFile(p_Var1);
    }
    _InitCursor();
    DAT_0097e07c = '\0';
  }
  return;
}



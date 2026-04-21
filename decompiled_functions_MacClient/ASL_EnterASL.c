/*
 * Program: Battlefield 1942
 * Function: ASL::EnterASL
 * Entry: 00004a9c
 * Naming: semantic
 */


/* ASL::EnterASL() */

void ASL::EnterASL(void)

{
  __CFString *p_Var2;
  undefined8 uVar1;
  
  if (DAT_0097e07c == '\0') {
    InitMilliseconds();
    MacPrepareMainThread();
    mBundle = _CFBundleGetMainBundle();
    if (mBundle == 0) {
      p_Var2 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
      ErrorDie(p_Var2);
    }
    uVar1 = ___CFStringMakeConstantString("ASLCore");
    _CreateNibReferenceWithCFBundle(mBundle,uVar1,&mASLNib);
    if (mASLNib != (OpaqueIBNibRef *)0x0) {
      RegisterNib(mASLNib);
    }
    p_Var2 = (__CFString *)___CFStringMakeConstantString("ASLCore");
    RegisterStringFile(p_Var2);
    DAT_0097e07c = '\x01';
  }
  return;
}



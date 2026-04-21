/*
 * Program: Battlefield 1942
 * Function: GetScrollingTextBoxClass
 * Entry: 00030fa4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetScrollingTextBoxClass() */

void GetScrollingTextBoxClass(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (DAT_0097f7fc == 0) {
    uVar1 = ___CFStringMakeConstantString("com.apple.hiview");
    uVar2 = ___CFStringMakeConstantString("com.apple.sample.dts.HIScrollingTextBox");
    _HIObjectRegisterSubclass
              (uVar2,uVar1,0,ScrollingTextViewHandler,8,&DAT_008f2d30,0,&DAT_0097f7fc);
  }
  ___CFStringMakeConstantString("com.apple.sample.dts.HIScrollingTextBox");
  return;
}



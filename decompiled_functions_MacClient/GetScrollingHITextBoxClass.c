/*
 * Program: Battlefield 1942
 * Function: GetScrollingHITextBoxClass
 * Entry: 00030234
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetScrollingHITextBoxClass() */

void GetScrollingHITextBoxClass(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (DAT_0097f7f8 == 0) {
    uVar1 = ___CFStringMakeConstantString("com.apple.hiview");
    uVar2 = ___CFStringMakeConstantString("com.apple.sample.dts.HIScrollingHITextBox");
    _HIObjectRegisterSubclass
              (uVar2,uVar1,0,ScrollingHITextViewHandler,8,&DAT_008f2cf0,0,&DAT_0097f7f8);
  }
  ___CFStringMakeConstantString("com.apple.sample.dts.HIScrollingHITextBox");
  return;
}



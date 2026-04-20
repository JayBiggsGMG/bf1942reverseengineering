/*
 * Program: BF1942_r.exe
 * Function: FUN_0090932d
 * Entry: 0090932d
 * Naming: address-based
 */


char * FUN_0090932d(void)

{
  undefined4 in_ECX;
  
  switch(in_ECX) {
  case 0:
    return "No event";
  case 1:
    return "ButtonPress";
  case 2:
    return "ButtonRelease";
  case 3:
    return "ButtonReleaseOutside";
  case 4:
    return "UnicodePress";
  case 5:
    return "UnicodeRelease";
  case 6:
    return "UnicodeReleaseOutside";
  case 7:
    return "GainFocus";
  case 8:
    return "LostFocus";
  case 9:
    return "PointerIn";
  case 10:
    return "PointerOut";
  case 0xb:
    return "PointerMove";
  case 0xc:
    return "PointerMoveOut";
  case 0xd:
    return "PreShow";
  case 0xe:
    return "PostShow";
  case 0xf:
    return "PreHide";
  case 0x10:
    return "PostHide";
  case 0x11:
    return "PreWaitShow";
  case 0x12:
    return "PreWaitHide";
  case 0x13:
    return "Quit";
  case 0x14:
    return "Disable";
  case 0x15:
    return "Enable";
  case 0x16:
    return "Update";
  default:
    return (char *)0x0;
  }
}



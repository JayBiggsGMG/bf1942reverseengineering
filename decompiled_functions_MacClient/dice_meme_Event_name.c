/*
 * Program: Battlefield 1942
 * Function: dice::meme::Event::name
 * Entry: 005332d8
 * Naming: semantic
 */


/* dice::meme::Event::name(int) */

char * dice::meme::Event::name(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "No event";
    break;
  case 1:
    pcVar1 = "ButtonPress";
    break;
  case 2:
    pcVar1 = "ButtonRelease";
    break;
  case 3:
    pcVar1 = "ButtonReleaseOutside";
    break;
  case 4:
    pcVar1 = "UnicodePress";
    break;
  case 5:
    pcVar1 = "UnicodeRelease";
    break;
  case 6:
    pcVar1 = "UnicodeReleaseOutside";
    break;
  case 7:
    pcVar1 = "GainFocus";
    break;
  case 8:
    pcVar1 = "LostFocus";
    break;
  case 9:
    pcVar1 = "PointerIn";
    break;
  case 10:
    pcVar1 = "PointerOut";
    break;
  case 0xb:
    pcVar1 = "PointerMove";
    break;
  case 0xc:
    pcVar1 = "PointerMoveOut";
    break;
  case 0xd:
    pcVar1 = "PreShow";
    break;
  case 0xe:
    pcVar1 = "PostShow";
    break;
  case 0xf:
    pcVar1 = "PreHide";
    break;
  case 0x10:
    pcVar1 = "PostHide";
    break;
  case 0x11:
    pcVar1 = "PreWaitShow";
    break;
  case 0x12:
    pcVar1 = "PreWaitHide";
    break;
  case 0x13:
    pcVar1 = "Quit";
    break;
  case 0x14:
    pcVar1 = "Disable";
    break;
  case 0x15:
    pcVar1 = "Enable";
    break;
  case 0x16:
    pcVar1 = "Update";
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}



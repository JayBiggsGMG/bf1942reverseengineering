/*
 * Program: Battlefield 1942
 * Function: dice::meme::Button::buttonName
 * Entry: 00528efc
 * Naming: semantic
 */


/* dice::meme::Button::buttonName(int) */

char * dice::meme::Button::buttonName(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "No button";
    break;
  case 1:
    pcVar1 = "Select";
    break;
  case 2:
    pcVar1 = "Cancel";
    break;
  case 3:
    pcVar1 = "Back";
    break;
  case 4:
    pcVar1 = "Edit";
    break;
  case 5:
    pcVar1 = "Leftwards";
    break;
  case 6:
    pcVar1 = "Upwards";
    break;
  case 7:
    pcVar1 = "Rightwards";
    break;
  case 8:
    pcVar1 = "Downwards";
    break;
  case 9:
    pcVar1 = "Home";
    break;
  case 10:
    pcVar1 = "End";
    break;
  case 0xb:
    pcVar1 = "PageUp";
    break;
  case 0xc:
    pcVar1 = "PageDown";
    break;
  case 0xd:
    pcVar1 = "Insert";
    break;
  case 0xe:
    pcVar1 = "Delete";
    break;
  case 0xf:
    pcVar1 = "Backspace";
    break;
  case 0x10:
    pcVar1 = "Tab";
    break;
  case 0x11:
    pcVar1 = "Start";
    break;
  case 0x12:
    pcVar1 = "Enter";
    break;
  case 0x13:
    pcVar1 = "Scroll up";
    break;
  case 0x14:
    pcVar1 = "Scroll down";
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}



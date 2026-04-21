/*
 * Program: Battlefield 1942
 * Function: dice::meme::AnyKeyEvent::string
 * Entry: 00532bf0
 * Naming: semantic
 */


/* dice::meme::AnyKeyEvent::string(int) */

char * dice::meme::AnyKeyEvent::string(int param_1)

{
  char *pcVar1;
  
  if (param_1 == 2) {
    pcVar1 = "released";
  }
  else {
    if (param_1 < 2) {
      if (0 < param_1) {
        return "pressed";
      }
    }
    else if (param_1 < 4) {
      return "released outside";
    }
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}



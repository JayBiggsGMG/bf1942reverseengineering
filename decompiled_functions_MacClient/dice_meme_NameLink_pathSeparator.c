/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameLink::pathSeparator
 * Entry: 0052bbd8
 * Naming: semantic
 */


/* dice::meme::NameLink::pathSeparator(char const*) */

char * dice::meme::NameLink::pathSeparator(char *param_1)

{
  char cVar1;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  while( true ) {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    if (cVar1 == '/') break;
    if (cVar1 == '\\') {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  return param_1;
}



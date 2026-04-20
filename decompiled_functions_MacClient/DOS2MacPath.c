/*
 * Program: Battlefield 1942
 * Function: DOS2MacPath
 * Entry: 00009368
 * Naming: semantic
 */


/* DOS2MacPath(char const*, char*, unsigned long, unsigned long) */

void DOS2MacPath(char *param_1,char *param_2,ulong param_3,ulong param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    pcVar2 = _strchr(param_1,0x3a);
    pcVar3 = param_2;
    if (pcVar2 != (char *)0x0) {
      param_1 = pcVar2 + 1;
    }
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (cVar1 == '\\') {
        *pcVar3 = '/';
      }
      else {
        *pcVar3 = cVar1;
      }
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (param_3 != param_4) {
      ConvertEncodedCString(param_2,param_2,0x400,param_3,param_4);
    }
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: Mac2DOSPath
 * Entry: 00009430
 * Naming: semantic
 */


/* Mac2DOSPath(char const*, char*, unsigned long, unsigned long) */

void Mac2DOSPath(char *param_1,char *param_2,ulong param_3,ulong param_4)

{
  char cVar1;
  char *pcVar2;
  
  if ((param_2 != (char *)0x0) && (pcVar2 = param_2, param_1 != (char *)0x0)) {
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (cVar1 == '/') {
        *pcVar2 = '\\';
      }
      else {
        *pcVar2 = cVar1;
      }
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (param_3 != param_4) {
      ConvertEncodedCString(param_2,param_2,0x400,param_3,param_4);
    }
  }
  return;
}



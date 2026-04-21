/*
 * Program: Battlefield 1942
 * Function: ConvertEncodedCString
 * Entry: 0000b508
 * Naming: semantic
 */


/* ConvertEncodedCString(char const*, char*, unsigned long, unsigned long, unsigned long) */

undefined8
ConvertEncodedCString(char *param_1,char *param_2,ulong param_3,ulong param_4,ulong param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_1 == param_2) && (param_4 == param_5)) {
    return 1;
  }
  lVar1 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,param_1,param_4);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = _CFStringGetCString(lVar1,param_2,param_3,param_5);
    _CFRelease(lVar1);
  }
  return uVar2;
}



/*
 * Program: Battlefield 1942
 * Function: ASL::GetResStringAsCString
 * Entry: 0002f01c
 * Naming: semantic
 */


/* ASL::GetResStringAsCString(__CFString const*, char*, long) */

char * ASL::GetResStringAsCString(__CFString *param_1,char *param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = GetResString(param_1);
  _CFStringGetCString(uVar1,param_2,param_3,0);
  _CFRelease(uVar1);
  return param_2;
}



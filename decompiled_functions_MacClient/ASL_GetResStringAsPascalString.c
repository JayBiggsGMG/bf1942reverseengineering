/*
 * Program: Battlefield 1942
 * Function: ASL::GetResStringAsPascalString
 * Entry: 0002f07c
 * Naming: semantic
 */


/* ASL::GetResStringAsPascalString(__CFString const*, unsigned char*, long) */

uchar * ASL::GetResStringAsPascalString(__CFString *param_1,uchar *param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = GetResString(param_1);
  _CFStringGetPascalString(uVar1,param_2,param_3,0);
  _CFRelease(uVar1);
  return param_2;
}



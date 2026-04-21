/*
 * Program: Battlefield 1942
 * Function: ASL::GetResStringAsMutable
 * Entry: 0002efc8
 * Naming: semantic
 */


/* ASL::GetResStringAsMutable(__CFString const*) */

undefined8 ASL::GetResStringAsMutable(__CFString *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = GetResString(param_1);
  uVar2 = _CFStringCreateMutableCopy(0,0,uVar1);
  _CFRelease(uVar1);
  return uVar2;
}



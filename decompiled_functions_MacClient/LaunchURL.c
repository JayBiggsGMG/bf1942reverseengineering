/*
 * Program: Battlefield 1942
 * Function: LaunchURL
 * Entry: 0000ae8c
 * Naming: semantic
 */


/* LaunchURL(char const*) */

undefined8 LaunchURL(char *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  uVar1 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,param_1,0);
  if ((uVar1 != 0) && (uVar3 = _CFURLCreateWithString(0,uVar1,0), uVar3 != 0)) {
    uVar2 = _LSOpenCFURLRef(uVar3,0);
  }
  if ((uVar1 & 0xffffffff) != 0) {
    _CFRelease(uVar1);
  }
  if ((uVar3 & 0xffffffff) != 0) {
    _CFRelease(uVar3);
  }
  return uVar2;
}



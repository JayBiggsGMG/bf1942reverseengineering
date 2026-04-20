/*
 * Program: Battlefield 1942
 * Function: _LoadSystemFramework
 * Entry: 0002d014
 * Naming: semantic
 */


undefined8 _LoadSystemFramework(void)

{
  undefined8 uVar1;
  
  if (_gSysBundle == 0) {
    uVar1 = ___CFStringMakeConstantString("System.framework");
    uVar1 = _LoadFrameworkBundle(uVar1,&_gSysBundle);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



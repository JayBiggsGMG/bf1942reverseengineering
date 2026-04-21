/*
 * Program: Battlefield 1942
 * Function: ASL::WaitForCommandLine
 * Entry: 00005774
 * Naming: semantic
 */


/* ASL::WaitForCommandLine(unsigned long, char*, unsigned long) */

undefined8 ASL::WaitForCommandLine(ulong param_1,char *param_2,ulong param_3)

{
  char cVar1;
  undefined8 uVar2;
  short local_20 [16];
  
  mAECmdLine = 0;
  uVar2 = 0xfffffffffffff95b;
  *param_2 = '\0';
  cVar1 = _WaitNextEvent(0x400,local_20,param_1,0);
  if (cVar1 != '\0') {
    if (local_20[0] == 0x17) {
      uVar2 = _AEProcessAppleEvent(local_20);
      if ((short)uVar2 == 0) {
        _strncpy(param_2,&mAECmdLine,param_3 - 1);
        param_2[param_3 - 1] = '\0';
      }
    }
  }
  return uVar2;
}



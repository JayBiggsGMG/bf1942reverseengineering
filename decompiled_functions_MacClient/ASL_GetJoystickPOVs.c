/*
 * Program: Battlefield 1942
 * Function: ASL::GetJoystickPOVs
 * Entry: 0002f3cc
 * Naming: semantic
 */


/* ASL::GetJoystickPOVs(recElement**) */

longlong ASL::GetJoystickPOVs(recElement **param_1)

{
  recElement *prVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (sJoyDevice != 0) {
    for (prVar1 = (recElement *)FUN_007a7e5c(sJoyDevice,2); prVar1 != (recElement *)0x0;
        prVar1 = (recElement *)FUN_007a7ed4(prVar1,2)) {
      if ((*(int *)(prVar1 + 4) == 1) && (*(int *)(prVar1 + 8) == 0x39)) {
        if (param_1 != (recElement **)0x0) {
          *param_1 = prVar1;
          param_1 = param_1 + 1;
        }
        lVar2 = lVar2 + 1;
      }
    }
  }
  return lVar2;
}



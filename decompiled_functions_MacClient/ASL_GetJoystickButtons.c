/*
 * Program: Battlefield 1942
 * Function: ASL::GetJoystickButtons
 * Entry: 0002f29c
 * Naming: semantic
 */


/* ASL::GetJoystickButtons(recElement**) */

longlong ASL::GetJoystickButtons(recElement **param_1)

{
  recElement *prVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (sJoyDevice != 0) {
    for (prVar1 = (recElement *)FUN_007a7e5c(sJoyDevice,2); prVar1 != (recElement *)0x0;
        prVar1 = (recElement *)FUN_007a7ed4(prVar1,2)) {
      if (*(int *)prVar1 == 2) {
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



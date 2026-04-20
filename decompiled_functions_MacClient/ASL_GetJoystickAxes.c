/*
 * Program: Battlefield 1942
 * Function: ASL::GetJoystickAxes
 * Entry: 0002f328
 * Naming: semantic
 */


/* ASL::GetJoystickAxes(recElement**) */

longlong ASL::GetJoystickAxes(recElement **param_1)

{
  recElement *prVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (sJoyDevice != 0) {
    for (prVar1 = (recElement *)FUN_007a7e5c(sJoyDevice,2); prVar1 != (recElement *)0x0;
        prVar1 = (recElement *)FUN_007a7ed4(prVar1,2)) {
      if (((*(int *)(prVar1 + 4) == 1) && (*(int *)(prVar1 + 8) < 0x37)) &&
         (0x2f < *(int *)(prVar1 + 8))) {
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



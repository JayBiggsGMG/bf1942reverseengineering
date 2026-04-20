/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::handleMessage
 * Entry: 00163624
 * Naming: semantic
 */


/* dice::ref2::world::Camera::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::Camera::handleMessage(Camera *param_1,undefined8 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  if (iVar2 == 3) {
    setTraceValid(_param_1,0);
    resetCameraView(SUB84(_param_1,0));
  }
  else if ((iVar2 < 3) && (1 < iVar2)) {
    if ((param_3 != (int *)0x0) &&
       ((cVar1 = (**(code **)(*param_3 + 0x54))(param_3), cVar1 == '\0' &&
        (cVar1 = (**(code **)(*param_3 + 0x5c))(param_3), cVar1 == '\0')))) {
      setTraceValid(_param_1,1);
    }
    resetTempCamera(SUB84(_param_1,0));
  }
  Bundle::handleMessage((Bundle *)_param_1,param_2,param_3);
  return;
}



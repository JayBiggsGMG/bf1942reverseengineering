// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x081B1470


/* dice::ref2::world::Camera::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::Camera::handleMessage(Camera *this,int param_2,int *param_3)

{
  char cVar1;
  
  if (param_2 == 2) {
    if (((param_3 != (int *)0x0) && (cVar1 = (**(code **)(*param_3 + 0x54))(param_3), cVar1 == '\0')
        ) && (cVar1 = (**(code **)(*param_3 + 0x5c))(param_3), cVar1 == '\0')) {
      setTraceValid(this,true);
    }
    resetTempCamera(this);
  }
  else if (param_2 == 3) {
    setTraceValid(this,false);
    resetCameraView(this);
  }
  Bundle::handleMessage();
  return;
}


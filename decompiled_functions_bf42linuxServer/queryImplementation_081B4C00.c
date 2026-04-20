// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081B4C00


/* dice::ref2::world::CameraTemplate::queryImplementation(unsigned int) */

CameraTemplate * __thiscall
dice::ref2::world::CameraTemplate::queryImplementation(CameraTemplate *this,uint param_1)

{
  CameraTemplate *pCVar1;
  
  if (param_1 != CID_CameraTemplate) {
    pCVar1 = (CameraTemplate *)
             RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1)
    ;
    return pCVar1;
  }
  return this;
}


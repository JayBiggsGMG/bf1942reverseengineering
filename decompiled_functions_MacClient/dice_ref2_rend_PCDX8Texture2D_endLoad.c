/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::endLoad
 * Entry: 0023b130
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::endLoad(dice::ref2::io::IAsyncResult*) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture2D::endLoad(PCDX8Texture2D *this,IAsyncResult *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,0x919274fd);
  (**(code **)(*io::asyncMultiStreamer + 0x10))(io::asyncMultiStreamer,uVar1);
  for (uVar2 = 0; (uVar2 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x48); uVar2 = uVar2 + 1) {
    (**(code **)(*(int *)this + 0x60))(this,uVar2);
  }
  return 1;
}



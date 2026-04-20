// Original: SmartItf
// Cleaned: SmartItf
// Address: 0x083C65F0


/* dice::ref2::SmartItf<dice::ref2::rend::ITexture,
   &dice::ref2::rend::IID_ITexture>::SmartItf(dice::ref2::SmartItf<dice::ref2::rend::ITexture,
   &dice::ref2::rend::IID_ITexture> const&) */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::SmartItf
          (SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *this,
          SmartItf *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}


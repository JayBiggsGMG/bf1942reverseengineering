// Original: ~SmartItf
// Cleaned: SmartItf
// Address: 0x083C6510


/* dice::ref2::SmartItf<dice::ref2::rend::ITexture, &dice::ref2::rend::IID_ITexture>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::~SmartItf
          (SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}


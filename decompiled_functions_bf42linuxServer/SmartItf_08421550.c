// Original: ~SmartItf
// Cleaned: SmartItf
// Address: 0x08421550


/* dice::ref2::SmartItf<dice::ref2::io::IAsyncResult,
   &dice::ref2::io::IID_IAsyncResult>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult>::~SmartItf
          (SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}


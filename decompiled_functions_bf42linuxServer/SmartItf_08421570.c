// Original: SmartItf
// Cleaned: SmartItf
// Address: 0x08421570


/* dice::ref2::SmartItf<dice::ref2::io::IAsyncResult,
   &dice::ref2::io::IID_IAsyncResult>::SmartItf(dice::ref2::SmartItf<dice::ref2::io::IAsyncResult,
   &dice::ref2::io::IID_IAsyncResult> const&) */

void __thiscall
dice::ref2::SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult>::SmartItf
          (SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *this,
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


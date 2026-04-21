/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock>::SmartItf
 * Entry: 00865dac
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,
   dice::ref2::rend::IID_IIndexBlock>::SmartItf(dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,
   dice::ref2::rend::IID_IIndexBlock> const&) */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock>::SmartItf
          (SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock> *this,
          SmartItf *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return;
}



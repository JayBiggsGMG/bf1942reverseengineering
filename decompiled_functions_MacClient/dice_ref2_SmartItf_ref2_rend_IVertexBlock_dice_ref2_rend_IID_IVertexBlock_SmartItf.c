/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock>::SmartItf
 * Entry: 00865c70
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,
   dice::ref2::rend::IID_IVertexBlock>::SmartItf(dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,
   dice::ref2::rend::IID_IVertexBlock> const&) */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock>::SmartItf
          (SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock> *this,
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



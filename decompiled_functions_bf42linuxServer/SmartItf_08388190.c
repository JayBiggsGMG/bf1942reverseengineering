// Original: ~SmartItf
// Cleaned: SmartItf
// Address: 0x08388190


/* dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,
   &dice::ref2::rend::IID_IVertexBlock>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::~SmartItf
          (SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}


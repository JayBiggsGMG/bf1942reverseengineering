// Original: ~SmartItf
// Cleaned: SmartItf
// Address: 0x08388540


/* dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,
   &dice::ref2::rend::IID_IIndexBlock>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::~SmartItf
          (SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}


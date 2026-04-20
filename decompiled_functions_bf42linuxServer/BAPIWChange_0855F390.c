// Original: ~BAPIWChange
// Cleaned: BAPIWChange
// Address: 0x0855F390


/* dice::bf::ai::BAPIWChange::~BAPIWChange() */

void __thiscall dice::bf::ai::BAPIWChange::~BAPIWChange(BAPIWChange *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870cc88;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  return;
}


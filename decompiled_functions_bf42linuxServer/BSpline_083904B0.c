// Original: ~BSpline
// Cleaned: BSpline
// Address: 0x083904B0


/* dice::ref2::geom::BSpline::~BSpline() */

void __thiscall dice::ref2::geom::BSpline::~BSpline(BSpline *this)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(this + 0x10);
  *(undefined ***)this = &PTR_getMinParameter_086f1e68;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2 + puVar2[-1] * 3;
    while (puVar2 != puVar3) {
      pfVar1 = (float *)puVar3[-3];
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (pfVar1,puVar3[-1] - (int)pfVar1 >> 2);
      puVar3 = puVar3 + -3;
      puVar2 = *(undefined4 **)(this + 0x10);
    }
    operator_delete__(puVar2 + -1);
  }
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14));
  }
  operator_delete(this);
  return;
}


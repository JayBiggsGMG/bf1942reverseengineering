/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::~BSpline
 * Entry: 00301654
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::~BSpline() */

void __thiscall dice::ref2::geom::BSpline::~BSpline(BSpline *this)

{
  *(undefined ***)this = &PTR_getMinParameter_0091eed0;
  if (*(int *)(this + 0x10) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x10),0xc,4,Polynom::~Polynom);
  }
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14));
  }
  operator_delete(this);
  return;
}



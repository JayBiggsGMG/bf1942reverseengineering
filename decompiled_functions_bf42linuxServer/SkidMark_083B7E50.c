// Original: ~SkidMark
// Cleaned: SkidMark
// Address: 0x083B7E50


/* dice::ref2::geom::SkidMark::~SkidMark() */

void __thiscall dice::ref2::geom::SkidMark::~SkidMark(SkidMark *this)

{
  SkidMark *pSVar1;
  
  *(undefined ***)this = &PTR_addRef_086f4da8;
  pSVar1 = this;
  SkidMarkTemplate::remove(*(char **)(this + 8));
  (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8),pSVar1);
  return;
}


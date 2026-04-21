// Original: dominantAxis
// Cleaned: dominantAxis
// Address: 0x08339AF0


/* maya::AwVector::dominantAxis() const */

undefined4 __thiscall maya::AwVector::dominantAxis(AwVector *this)

{
  if (ABS(*(double *)this) <= ABS(*(double *)(this + 8))) {
    if (ABS(*(double *)(this + 0x10)) < ABS(*(double *)(this + 8))) {
      return 1;
    }
  }
  else if (ABS(*(double *)(this + 0x10)) < ABS(*(double *)this)) {
    return 0;
  }
  return 2;
}


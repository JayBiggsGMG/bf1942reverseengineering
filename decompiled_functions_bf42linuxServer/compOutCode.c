// Original: compOutCode
// Cleaned: compOutCode
// Address: 0x083C6680


/* dice::ref2::geom::(anonymous namespace)::CohenSutherland::compOutCode(float, float) */

uint __thiscall
dice::ref2::geom::(anonymous_namespace)::CohenSutherland::compOutCode
          (CohenSutherland *this,float param_1,float param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 <= *(float *)(this + 0xc)) {
    if (param_2 < *(float *)(this + 8)) {
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 1;
  }
  if (param_1 <= *(float *)(this + 4)) {
    if (param_1 < *(float *)this) {
      uVar1 = uVar1 | 2;
    }
  }
  else {
    uVar1 = uVar1 | 4;
  }
  return uVar1;
}


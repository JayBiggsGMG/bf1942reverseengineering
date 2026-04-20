// Original: isEquivalent
// Cleaned: isEquivalent
// Address: 0x08337B50


/* maya::AwMatrix::isEquivalent(maya::AwMatrix const&, double) const */

undefined4 __thiscall maya::AwMatrix::isEquivalent(AwMatrix *this,AwMatrix *param_1,double param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((((ABS(*(double *)this - *(double *)param_1) <= param_2) &&
        (ABS(*(double *)(this + 8) - *(double *)(param_1 + 8)) <= param_2)) &&
       (ABS(*(double *)(this + 0x10) - *(double *)(param_1 + 0x10)) <= param_2)) &&
      (((ABS(*(double *)(this + 0x18) - *(double *)(param_1 + 0x18)) <= param_2 &&
        (ABS(*(double *)(this + 0x20) - *(double *)(param_1 + 0x20)) <= param_2)) &&
       ((ABS(*(double *)(this + 0x28) - *(double *)(param_1 + 0x28)) <= param_2 &&
        ((ABS(*(double *)(this + 0x30) - *(double *)(param_1 + 0x30)) <= param_2 &&
         (ABS(*(double *)(this + 0x38) - *(double *)(param_1 + 0x38)) <= param_2)))))))) &&
     ((ABS(*(double *)(this + 0x40) - *(double *)(param_1 + 0x40)) <= param_2 &&
      (((((ABS(*(double *)(this + 0x48) - *(double *)(param_1 + 0x48)) <= param_2 &&
          (ABS(*(double *)(this + 0x50) - *(double *)(param_1 + 0x50)) <= param_2)) &&
         (ABS(*(double *)(this + 0x58) - *(double *)(param_1 + 0x58)) <= param_2)) &&
        ((ABS(*(double *)(this + 0x60) - *(double *)(param_1 + 0x60)) <= param_2 &&
         (ABS(*(double *)(this + 0x68) - *(double *)(param_1 + 0x68)) <= param_2)))) &&
       ((ABS(*(double *)(this + 0x70) - *(double *)(param_1 + 0x70)) <= param_2 &&
        (ABS(*(double *)(this + 0x78) - *(double *)(param_1 + 0x78)) <= param_2)))))))) {
    uVar1 = 1;
  }
  return uVar1;
}


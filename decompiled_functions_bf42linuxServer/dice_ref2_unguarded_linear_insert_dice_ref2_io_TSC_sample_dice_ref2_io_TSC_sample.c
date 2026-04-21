// Original: __unguarded_linear_insert<dice::ref2::io::TSC_sample*,dice::ref2::io::TSC_sample>
// Cleaned: TSC::sample
// Address: 0x08420460


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__unguarded_linear_insert<dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample>(dice::ref2::io::TSC_sample*, dice::ref2::io::TSC_sample) */

void std::__unguarded_linear_insert<dice::ref2::io::TSC_sample*,dice::ref2::io::TSC_sample>
               (uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  bool bVar2;
  
  while( true ) {
    puVar1 = param_1 + -4;
    bVar2 = true;
    if ((param_1[-3] <= param_3) && ((param_3 != param_1[-3] || (*puVar1 <= param_2)))) {
      bVar2 = false;
    }
    if (!bVar2) break;
    *param_1 = *puVar1;
    param_1[1] = param_1[-3];
    param_1[2] = param_1[-2];
    param_1[3] = param_1[-1];
    param_1 = puVar1;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}


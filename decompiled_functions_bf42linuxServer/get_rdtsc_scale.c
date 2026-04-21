// Original: get_rdtsc_scale
// Cleaned: rdtsc::scale
// Address: 0x0841F100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::get_rdtsc_scale() */

longdouble dice::ref2::io::get_rdtsc_scale(void)

{
  int iVar1;
  int iVar2;
  TSC_sample *pTVar3;
  longdouble lVar4;
  TSC_sample local_ac [64];
  undefined4 local_6c;
  int local_68;
  double local_64;
  TSC_sample local_2c [28];
  
  iVar2 = 8;
  pTVar3 = local_ac;
  do {
    calibrate_tsc(pTVar3);
    iVar2 = iVar2 + -1;
    pTVar3 = pTVar3 + 0x10;
  } while (-1 < iVar2);
  if (local_ac != local_2c) {
    iVar2 = 0;
    for (iVar1 = (int)local_2c - (int)local_ac >> 4; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    std::__introsort_loop<dice::ref2::io::TSC_sample*,int>(local_ac,local_2c,iVar2 * 2);
    std::__final_insertion_sort<dice::ref2::io::TSC_sample*>(local_ac,local_2c);
  }
  lVar4 = (longdouble)CONCAT44(local_68,local_6c);
  if (local_68 < 0) {
    lVar4 = _DAT_0869a9d0 + lVar4;
  }
  return (longdouble)_DAT_086795b0 / ((longdouble)(double)lVar4 / (longdouble)local_64);
}


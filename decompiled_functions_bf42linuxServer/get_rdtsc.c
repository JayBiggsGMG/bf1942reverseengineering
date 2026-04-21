// Original: get_rdtsc
// Cleaned: get::rdtsc
// Address: 0x0841EF50


/* dice::ref2::io::get_rdtsc(unsigned long long&) */

void dice::ref2::io::get_rdtsc(ulonglong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  *(int *)param_1 = (int)uVar1;
  *(int *)((int)param_1 + 4) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


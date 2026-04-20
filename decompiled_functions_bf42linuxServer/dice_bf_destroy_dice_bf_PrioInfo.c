// Original: __destroy_aux<dice::bf::PrioInfo*>
// Cleaned: bf::PrioInfo
// Address: 0x0814D750


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<dice::bf::PrioInfo*>(dice::bf::PrioInfo*, dice::bf::PrioInfo*,
   __false_type) */

void std::__destroy_aux<dice::bf::PrioInfo*>(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    iVar3 = *param_1;
    LOCK();
    piVar1 = (int *)(iVar3 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    }
  }
  return;
}


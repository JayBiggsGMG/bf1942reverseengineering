// Original: __copy_backward<dice::bf::PrioInfo*,dice::bf::PrioInfo*>
// Cleaned: bf::PrioInfo
// Address: 0x0814DC20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::PrioInfo* std::__copy_backward<dice::bf::PrioInfo*,
   dice::bf::PrioInfo*>(dice::bf::PrioInfo*, dice::bf::PrioInfo*, dice::bf::PrioInfo*,
   std::random_access_iterator_tag) */

PrioInfo *
std::__copy_backward<dice::bf::PrioInfo*,dice::bf::PrioInfo*>
          (int param_1,int param_2,PrioInfo *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1 >> 3;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    string::assign((string *)(param_3 + -8));
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
  }
  return param_3;
}


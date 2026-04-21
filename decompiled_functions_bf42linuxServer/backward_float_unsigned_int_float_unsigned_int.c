// Original: __copy_backward<std::pair<float,unsigned_int>*,std::pair<float,unsigned_int>*>
// Cleaned: unsigned::int
// Address: 0x0853A560


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<float, unsigned int>* std::__copy_backward<std::pair<float, unsigned int>*,
   std::pair<float, unsigned int>*>(std::pair<float, unsigned int>*, std::pair<float, unsigned
   int>*, std::pair<float, unsigned int>*, std::random_access_iterator_tag) */

pair * std::__copy_backward<std::pair<float,unsigned_int>*,std::pair<float,unsigned_int>*>
                 (int param_1,undefined4 *param_2,pair *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_2 - param_1 >> 3;
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    *(undefined4 *)(param_3 + -8) = uVar1;
    param_2 = param_2 + -2;
    param_3 = param_3 + -8;
  }
  return param_3;
}


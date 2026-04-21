// Original: __push_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,int,dice::bf::PrioInfo,dice::bf::GhostPrioLessComp>
// Cleaned: bf::GhostPrioLessComp
// Address: 0x0814B2A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, int, dice::bf::PrioInfo,
   dice::bf::GhostPrioLessComp>(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, int, int,
   dice::bf::PrioInfo, dice::bf::GhostPrioLessComp) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,int,dice::bf::PrioInfo,dice::bf::GhostPrioLessComp>
               (int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  string *psVar2;
  int iVar3;
  
  while ((iVar3 = (param_2 + -1) / 2, param_3 < param_2 &&
         (iVar1 = param_1 + iVar3 * 8, *(float *)(iVar1 + 4) < *(float *)(param_4 + 4)))) {
    psVar2 = (string *)(param_1 + param_2 * 8);
    string::assign(psVar2);
    *(undefined4 *)(psVar2 + 4) = *(undefined4 *)(iVar1 + 4);
    param_2 = iVar3;
  }
  psVar2 = (string *)(param_1 + param_2 * 8);
  string::assign(psVar2);
  *(undefined4 *)(psVar2 + 4) = *(undefined4 *)(param_4 + 4);
  return;
}


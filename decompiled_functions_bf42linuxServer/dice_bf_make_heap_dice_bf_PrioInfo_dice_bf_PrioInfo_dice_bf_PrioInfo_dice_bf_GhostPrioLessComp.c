// Original: make_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::GhostPrioLessComp>
// Cleaned: bf::GhostPrioLessComp
// Address: 0x0814B790


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >,
   dice::bf::GhostPrioLessComp>(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >,
   __gnu_cxx::__normal_iterator<dice::bf::PrioInfo*, std::vector<dice::bf::PrioInfo,
   std::allocator<dice::bf::PrioInfo> > >, dice::bf::GhostPrioLessComp) */

void std::
     make_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::GhostPrioLessComp>
               (int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  int iVar5;
  string *this;
  string *psVar6;
  int iVar7;
  int local_2c;
  undefined4 local_28;
  
  iVar5 = param_2 - param_1 >> 3;
  if (1 < iVar5) {
    iVar3 = (iVar5 + -2) / 2;
    psVar4 = (string *)(param_1 + iVar3 * 8);
    iVar2 = param_1;
    while( true ) {
      this = (string *)&local_2c;
      psVar6 = psVar4;
      iVar7 = iVar2;
      string::string(this,psVar4);
      local_28 = *(undefined4 *)(psVar4 + 4);
      __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,int,dice::bf::PrioInfo,dice::bf::GhostPrioLessComp>
                (param_1,iVar3,iVar5,&local_2c,(uint)this & 0xffffff00,psVar6,iVar2,iVar7);
      LOCK();
      piVar1 = (int *)(local_2c + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        iVar2 = string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
      }
      if (iVar3 == 0) break;
      psVar4 = psVar4 + -8;
      iVar3 = iVar3 + -1;
    }
  }
  return;
}


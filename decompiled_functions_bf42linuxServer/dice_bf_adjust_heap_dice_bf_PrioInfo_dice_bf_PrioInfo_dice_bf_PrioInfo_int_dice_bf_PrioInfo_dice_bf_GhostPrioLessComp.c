// Original: __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,int,dice::bf::PrioInfo,dice::bf::GhostPrioLessComp>
// Cleaned: bf::GhostPrioLessComp
// Address: 0x0814C760


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, int, dice::bf::PrioInfo,
   dice::bf::GhostPrioLessComp>(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, int, int,
   dice::bf::PrioInfo, dice::bf::GhostPrioLessComp) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,int,dice::bf::PrioInfo,dice::bf::GhostPrioLessComp>
               (int param_1,int param_2,int param_3,string *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar4;
  int iVar5;
  string *psVar6;
  string *psVar7;
  undefined4 uVar8;
  int local_2c;
  undefined4 local_28;
  
  iVar2 = param_2;
  while( true ) {
    iVar3 = iVar2 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    if (*(float *)(param_1 + 4 + iVar4 * 8) < *(float *)(param_1 + 4 + (iVar3 + 1) * 8)) {
      iVar4 = iVar3 + 1;
    }
    psVar6 = (string *)(param_1 + iVar2 * 8);
    string::assign(psVar6);
    *(undefined4 *)(psVar6 + 4) = *(undefined4 *)(param_1 + iVar4 * 8 + 4);
    in_EDX = extraout_EDX;
    iVar2 = iVar4;
  }
  iVar5 = iVar2;
  if (iVar4 == param_3) {
    iVar5 = iVar3 + 1;
    psVar6 = (string *)(param_1 + iVar2 * 8);
    string::assign(psVar6);
    *(undefined4 *)(psVar6 + 4) = *(undefined4 *)(param_1 + iVar5 * 8 + 4);
    in_EDX = extraout_EDX_00;
  }
  psVar6 = (string *)&local_2c;
  psVar7 = param_4;
  uVar8 = in_EDX;
  string::string((string *)&local_2c,param_4);
  local_28 = *(undefined4 *)(param_4 + 4);
  __push_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,int,dice::bf::PrioInfo,dice::bf::GhostPrioLessComp>
            (param_1,iVar5,param_2,(string *)&local_2c,(uint)psVar6 & 0xffffff00,psVar7,in_EDX,uVar8
            );
  LOCK();
  piVar1 = (int *)(local_2c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  return;
}


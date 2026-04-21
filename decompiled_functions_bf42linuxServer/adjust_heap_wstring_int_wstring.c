// Original: __adjust_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
// Cleaned: int::wstring
// Address: 0x08462950


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, int, std::wstring
   >(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, int, int, std::wstring) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
               (int param_1,int param_2,int param_3,wstring *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar7;
  wstring *pwVar8;
  undefined4 uVar9;
  int local_48;
  uint local_44;
  uint local_40 [5];
  int local_2c [7];
  
  iVar3 = param_2;
  while( true ) {
    iVar4 = iVar3 * 2;
    iVar7 = iVar4 + 2;
    if (param_3 <= iVar7) break;
    piVar1 = (int *)(param_1 + iVar7 * 4);
    piVar2 = (int *)(param_1 + -4 + iVar7 * 4);
    local_44 = *(uint *)(*piVar1 + -0xc);
    local_40[0] = *(uint *)(*piVar2 + -0xc);
    puVar5 = min<unsigned_int>(&local_44,local_40);
    iVar6 = wmemcmp((wchar_t *)*piVar1,(wchar_t *)*piVar2,*puVar5);
    if (iVar6 == 0) {
      iVar6 = local_44 - local_40[0];
    }
    if (iVar6 < 0) {
      iVar7 = iVar4 + 1;
    }
    wstring::assign((wstring *)(param_1 + iVar3 * 4));
    in_ECX = extraout_ECX;
    iVar3 = iVar7;
  }
  local_48 = iVar3;
  if (iVar7 == param_3) {
    local_48 = iVar4 + 1;
    wstring::assign((wstring *)(param_1 + iVar3 * 4));
    in_ECX = extraout_ECX_00;
  }
  pwVar8 = (wstring *)local_2c;
  uVar9 = in_ECX;
  wstring::wstring((wstring *)local_2c,param_4);
  __push_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
            (param_1,local_48,param_2,(wstring *)local_2c,pwVar8,param_4,in_ECX,uVar9);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}


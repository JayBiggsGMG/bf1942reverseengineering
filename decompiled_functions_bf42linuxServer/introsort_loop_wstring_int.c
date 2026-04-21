// Original: __introsort_loop<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int>
// Cleaned: wstring::int
// Address: 0x08462230


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__introsort_loop<__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, int>(__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >,
   __gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring, std::allocator<std::wstring
   > > >, int) */

void std::
     __introsort_loop<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int>
               (int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_ECX;
  undefined4 uVar7;
  int iVar8;
  int unaff_EBX;
  undefined8 uVar9;
  int aiStack_74 [6];
  undefined1 auStack_5c [8];
  int local_54;
  int local_50;
  undefined1 local_4c [16];
  int local_3c [7];
  int local_20 [4];
  
  iVar4 = param_2 - param_1;
  puVar3 = auStack_5c;
  while( true ) {
    if (iVar4 >> 2 < 0x11) {
      return;
    }
    if (param_3 == 0) break;
    param_3 = param_3 + -1;
    iVar4 = param_2 + -4;
    iVar2 = param_1 + ((param_2 - param_1 >> 2) - (param_2 - param_1 >> 0x1f) >> 1) * 4;
    *(int *)(puVar3 + -4) = iVar2;
    *(int *)(puVar3 + -8) = iVar2;
    *(int *)(puVar3 + -0xc) = iVar2;
    *(int *)(puVar3 + -0x10) = param_1;
    *(undefined4 *)(puVar3 + -0x14) = 0x8462290;
    local_54 = iVar4;
    local_50 = iVar2;
    uVar9 = wstring::compare(*(wstring **)(puVar3 + -0x10));
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar5 = (uint)uVar9 >> 0x1f;
    if ((int)(uint)uVar9 < 0) {
      *(uint *)(puVar3 + -4) = uVar5;
      *(uint *)(puVar3 + -8) = uVar5;
      *(int *)(puVar3 + -0xc) = local_54;
      *(int *)(puVar3 + -0x10) = iVar2;
      *(undefined4 *)(puVar3 + -0x14) = 0x84622aa;
      uVar6 = wstring::compare(*(wstring **)(puVar3 + -0x10));
      uVar5 = uVar6 >> 0x1f;
      iVar8 = iVar2;
      if (-1 < (int)uVar6) {
        *(int *)(puVar3 + -4) = iVar4;
        *(int *)(puVar3 + -8) = iVar4;
        *(int *)(puVar3 + -0xc) = local_54;
        *(int *)(puVar3 + -0x10) = param_1;
        *(undefined4 *)(puVar3 + -0x14) = 0x846233f;
        uVar6 = wstring::compare(*(wstring **)(puVar3 + -0x10));
        uVar5 = uVar6 >> 0x1f;
        iVar8 = local_54;
        if (-1 < (int)uVar6) {
          iVar8 = param_1;
        }
      }
    }
    else {
      *(undefined4 *)(puVar3 + -4) = uVar7;
      *(undefined4 *)(puVar3 + -8) = uVar7;
      *(int *)(puVar3 + -0xc) = local_54;
      *(int *)(puVar3 + -0x10) = param_1;
      *(undefined4 *)(puVar3 + -0x14) = 0x8462367;
      uVar6 = wstring::compare(*(wstring **)(puVar3 + -0x10));
      uVar5 = uVar6 >> 0x1f;
      iVar8 = param_1;
      if (-1 < (int)uVar6) {
        *(uint *)(puVar3 + -4) = uVar5;
        *(uint *)(puVar3 + -8) = uVar5;
        *(int *)(puVar3 + -0xc) = iVar4;
        *(int *)(puVar3 + -0x10) = iVar2;
        *(undefined4 *)(puVar3 + -0x14) = 0x8462381;
        uVar6 = wstring::compare(*(wstring **)(puVar3 + -0x10));
        uVar5 = uVar6 >> 0x1f;
        iVar8 = iVar4;
        if (-1 < (int)uVar6) {
          iVar8 = local_50;
        }
      }
    }
    *(uint *)(puVar3 + -4) = uVar5;
    *(uint *)(puVar3 + -8) = uVar5;
    *(int *)(puVar3 + -0xc) = iVar8;
    *(int **)(puVar3 + -0x10) = local_3c;
    *(undefined4 *)(puVar3 + -0x14) = 0x84622c5;
    wstring::wstring(*(wstring **)(puVar3 + -0x10),*(wstring **)(puVar3 + -0xc));
    *(int **)(puVar3 + -4) = local_3c;
    *(int *)(puVar3 + -8) = param_2;
    *(int *)(puVar3 + -0xc) = param_1;
    *(int **)(puVar3 + -0x10) = local_20;
    *(undefined4 *)(puVar3 + -0x14) = 0x84622d7;
    __unguarded_partition<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,std::wstring>
              ();
    unaff_EBX = local_20[0];
    iVar4 = local_3c[0] + -0xc;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      *(int *)(puVar3 + -8) = iVar2;
      *(int *)(puVar3 + -0xc) = iVar2;
      *(undefined1 **)(puVar3 + -0x10) = local_4c;
      *(int *)(puVar3 + -0x14) = iVar4;
      *(undefined4 *)(puVar3 + -0x18) = 0x8462326;
      wstring::_Rep::_M_destroy(*(allocator **)(puVar3 + -0x14));
      iVar4 = extraout_ECX;
    }
    *(int *)(puVar3 + -8) = iVar4;
    *(int *)(puVar3 + -0xc) = param_3;
    *(int *)(puVar3 + -0x10) = param_2;
    *(int *)(puVar3 + -0x14) = unaff_EBX;
    *(undefined4 *)(puVar3 + -0x18) = 0x84622fd;
    __introsort_loop<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int>
              ();
    iVar4 = unaff_EBX - param_1;
    puVar3 = puVar3 + -4;
    param_2 = unaff_EBX;
  }
  *(int *)(puVar3 + -4) = unaff_EBX;
  *(int *)(puVar3 + -8) = param_2;
  *(int *)(puVar3 + -0xc) = param_2;
  *(int *)(puVar3 + -0x10) = param_1;
  *(undefined4 *)(puVar3 + -0x14) = 0x84623a2;
  partial_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
            ();
  return;
}


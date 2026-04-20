/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::append_realloc
 * Entry: 008a3848
 * Naming: semantic
 */


/* std::__vec_deleter<std::wstring, std::allocator<std::wstring > >::append_realloc(unsigned long,
   std::wstring const&, Metrowerks::int2type<2>) */

void std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::append_realloc
               (__vec_deleter<std::wstring,std::allocator<std::wstring>> *param_1,ulong param_2,
               wstring *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  wstring *pwStack00000020;
  void *local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  pwStack00000020 = param_3;
  iVar3 = grow_by(param_1,param_2);
  local_58 = (void *)0x0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  pvVar4 = operator_new(iVar3 * 0xc);
  if (pvVar4 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_4c = *(int *)(param_1 + 4);
  lVar5 = ZEXT48(pvVar4) + (ulonglong)*(uint *)(param_1 + 4) * 0xc;
  local_58 = pvVar4;
  local_50 = iVar3;
  while( true ) {
    if (param_2 == 0) break;
    if (lVar5 != 0) {
      wstring::wstring((wstring *)lVar5,pwStack00000020);
    }
    param_2 = param_2 - 1;
    lVar5 = lVar5 + 0xc;
    local_54 = local_54 + 1;
  }
  _memcpy(local_58,*(void **)param_1,*(int *)(param_1 + 4) * 0xc);
  iVar3 = local_54 + *(int *)(param_1 + 4);
  local_4c = local_4c - *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_50;
  uVar2 = *(undefined4 *)param_1;
  *(void **)param_1 = local_58;
  local_54 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar3;
  local_58 = (void *)uVar2;
  local_50 = uVar1;
  __vec_deleter_helper<std::wstring,std::allocator<std::wstring>>::~__vec_deleter_helper
            ((__vec_deleter_helper<std::wstring,std::allocator<std::wstring>> *)&local_58);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>::append_realloc
 * Entry: 0084b2b8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::UniqueNetProperty,
   std::allocator<dice::ref2::io::UniqueNetProperty> >::append_realloc(unsigned long,
   dice::ref2::io::UniqueNetProperty const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
     ::append_realloc(__vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                      *param_1,ulong param_2,UniqueNetProperty *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  UniqueNetProperty *pUVar6;
  UniqueNetProperty *this;
  longlong lVar7;
  UniqueNetProperty *pUVar8;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  
  iVar4 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar5 = operator_new(iVar4 * 0xc);
  if ((longlong)(int)pvVar5 != 0) {
    local_24 = *(uint *)(param_1 + 4);
    lVar7 = (longlong)(int)pvVar5 + (ulonglong)local_24 * 0xc;
    local_30 = pvVar5;
    local_28 = iVar4;
    for (; param_2 != 0; param_2 = param_2 - 1) {
      pUVar6 = operator_new(0xc,(void *)lVar7);
      if (pUVar6 != (UniqueNetProperty *)0x0) {
        dice::ref2::io::UniqueNetProperty::UniqueNetProperty(pUVar6,param_3);
      }
      lVar7 = lVar7 + 0xc;
      local_2c = local_2c + 1;
    }
    pUVar6 = *(UniqueNetProperty **)param_1;
    pUVar8 = pUVar6 + *(int *)(param_1 + 4) * 0xc;
    pvVar5 = (void *)((int)local_30 + *(int *)(param_1 + 4) * 0xc);
    if (pUVar6 < pUVar8) {
      while (pUVar6 < pUVar8) {
        pvVar5 = (void *)((int)pvVar5 + -0xc);
        pUVar8 = pUVar8 + -0xc;
        this = operator_new(0xc,pvVar5);
        if (this != (UniqueNetProperty *)0x0) {
          dice::ref2::io::UniqueNetProperty::UniqueNetProperty(this,pUVar8);
        }
        local_24 = local_24 - 1;
        local_2c = local_2c + 1;
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = local_28;
    uVar2 = *(undefined4 *)param_1;
    *(void **)param_1 = local_30;
    uVar3 = *(undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_2c;
    local_30 = (void *)uVar2;
    local_2c = uVar3;
    local_28 = uVar1;
    __vec_deleter_helper<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
    ::~__vec_deleter_helper
              ((__vec_deleter_helper<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                *)&local_30);
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}



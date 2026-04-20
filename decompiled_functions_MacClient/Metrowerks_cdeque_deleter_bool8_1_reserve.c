/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::reserve
 * Entry: 007e96c0
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::reserve(unsigned long) */

void __thiscall
Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::reserve
          (__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          ulong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_30;
  undefined **local_2c;
  char *local_28 [10];
  
  if (((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
      0xffffffff) < (ulonglong)param_1) {
    uVar3 = __cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::max_size();
    if (uVar3 < param_1) {
      local_2c = &PTR__logic_error_00966094;
      sVar4 = _strlen("cdeque::reserve length error");
      pvVar5 = operator_new__(sVar4 + 1);
      local_30 = local_30 & 0xffffff;
      std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
                ((shared_ptr<char> *)local_28,pvVar5,local_30);
      _strcpy(local_28[0],"cdeque::reserve length error");
      local_2c = &PTR__length_error_0096605c;
      ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_2c,
               std::length_error::~length_error);
    }
    puVar6 = operator_new((param_1 + 1) * 4);
    puVar1 = *(undefined4 **)(this + 0xc);
    if (puVar1 != (undefined4 *)0x0) {
      uVar3 = *(uint *)this;
      if (uVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(this + 8) + *(int *)(this + 4)) -
                ((uint)(*(int *)(this + 8) + *(int *)(this + 4)) / uVar3) * uVar3;
      }
      puVar8 = puVar1 + *(int *)(this + 8);
      puVar9 = puVar6;
      while (puVar8 != puVar1 + iVar2) {
        puVar7 = puVar8 + 1;
        *puVar9 = *puVar8;
        puVar8 = puVar7;
        if (puVar7 == puVar1 + uVar3) {
          puVar8 = puVar1;
        }
        puVar9 = puVar9 + 1;
      }
      operator_delete(*(void **)(this + 0xc));
    }
    *(undefined4 **)(this + 0xc) = puVar6;
    *(ulong *)this = param_1 + 1;
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}



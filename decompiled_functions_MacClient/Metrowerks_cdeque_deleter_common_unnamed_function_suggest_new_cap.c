/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::suggest_new_cap
 * Entry: 007e9850
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter_common<unsigned long, std::allocator<unsigned long>
   >::suggest_new_cap(unsigned long) const */

void __thiscall
Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::suggest_new_cap
          (__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *this,ulong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  size_t sVar4;
  void *pvVar5;
  ulonglong uVar3;
  uint local_30;
  undefined **local_2c;
  char *local_28 [10];
  
  uVar2 = max_size();
  if ((uVar2 & 0xffffffff) < (ulonglong)param_1) {
    local_2c = &PTR__logic_error_00966094;
    sVar4 = _strlen("cdeque max_size error");
    pvVar5 = operator_new__(sVar4 + 1);
    local_30 = (uint)local_30._1_3_;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_28,pvVar5,local_30);
    _strcpy(local_28[0],"cdeque max_size error");
    local_2c = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_2c,
             std::length_error::~length_error);
  }
  uVar1 = 1;
  if ((ulonglong)*(uint *)this != 0) {
    uVar1 = (ulonglong)*(uint *)this - 1;
  }
  while (uVar3 = uVar1, (uVar3 & 0xffffffff) < (ulonglong)param_1) {
    uVar1 = uVar2;
    if ((uVar3 & 0xffffffff) < (uVar2 << 0x20) >> 0x21) {
      uVar1 = (uVar3 & 0x7fffffff) << 1;
    }
  }
  return;
}



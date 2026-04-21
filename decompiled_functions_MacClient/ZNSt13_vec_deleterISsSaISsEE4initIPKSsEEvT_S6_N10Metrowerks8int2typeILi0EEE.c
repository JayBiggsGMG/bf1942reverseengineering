/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
 * Entry: 0081d2ac
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
               (__vec_deleter<std::string,std::allocator<std::string>> *param_1,string *param_2,
               string *param_3)

{
  uint uVar1;
  longlong lVar2;
  string *this;
  
  uVar1 = (int)param_3 - (int)param_2;
  lVar2 = (longlong)((int)uVar1 / 0xc + ((int)uVar1 >> 0x1f)) + (ulonglong)(uVar1 >> 0x1f);
  if (lVar2 != 0) {
    std::__vec_deleter<std::string,std::allocator<std::string>>::allocate(param_1,(ulong)lVar2);
    this = *(string **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 0xc) {
      if (this != (string *)0x0) {
        std::string::string(this,param_2);
      }
      this = this + 0xc;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}



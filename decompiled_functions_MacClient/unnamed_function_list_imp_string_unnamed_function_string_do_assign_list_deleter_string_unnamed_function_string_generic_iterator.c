/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<std::string,std::allocator<std::string>>::do_assign<std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)1>>
 * Entry: 00852dec
 * Naming: semantic
 */


/* void std::__list_imp<std::string, std::allocator<std::string >
   >::do_assign<std::__list_deleter<std::string, std::allocator<std::string >
   >::generic_iterator<(__bool8)1> >(std::__list_deleter<std::string, std::allocator<std::string >
   >::generic_iterator<(__bool8)1>, std::__list_deleter<std::string, std::allocator<std::string >
   >::generic_iterator<(__bool8)1>, std::__list_deleter<std::string, std::allocator<std::string >
   >::generic_iterator<(__bool8)1>) */

void __thiscall
std::__list_imp<std::string,std::allocator<std::string>>::
do_assign<std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)1>>
          (__list_imp<std::string,std::allocator<std::string>> *this,int param_2,int param_3,
          int param_4)

{
  int iVar1;
  undefined1 auStack_50 [4];
  int local_4c;
  __list_imp<std::string,std::allocator<std::string>> *local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined1 *local_38;
  __list_imp<std::string,std::allocator<std::string>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  if (param_3 == param_4) {
    iVar1 = *(int *)(this + 8);
    local_48 = this + 4;
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      string::assign((string *)(iVar1 + 8),(string *)(param_2 + 8));
      iVar1 = *(int *)(iVar1 + 4);
    }
    local_4c = iVar1;
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
              (auStack_50,this,&local_4c,&local_48);
  }
  else {
    __list_deleter<std::string,std::allocator<std::string>>::__list_deleter((allocator *)a_Stack_34)
    ;
    init<std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)1>>
              (a_Stack_34,param_3,param_4);
    local_44 = *(int *)(this + 8);
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      string::assign((string *)(local_44 + 8),(string *)(param_2 + 8));
      local_44 = *(int *)(local_44 + 4);
    }
    __ZNSt14__list_deleterISsSaISsEE6spliceENS2_16generic_iteratorILu7__bool80EEERS2_
              (this,&local_44,a_Stack_34);
    local_38 = auStack_30;
    local_3c = local_2c;
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
              (auStack_40,a_Stack_34,&local_3c,&local_38);
  }
  return;
}



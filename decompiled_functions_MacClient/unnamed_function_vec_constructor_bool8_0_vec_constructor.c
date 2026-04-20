/*
 * Program: Battlefield 1942
 * Function: std::__vec_constructor<unsigned_long,std::allocator<unsigned_long>,(__bool8)0>::__vec_constructor
 * Entry: 008eae60
 * Naming: semantic
 */


/* std::__vec_constructor<unsigned long, std::allocator<unsigned long>,
   (__bool8)0>::__vec_constructor(__bool8 const&) */

void __thiscall
std::__vec_constructor<unsigned_long,std::allocator<unsigned_long>,(__bool8)0>::__vec_constructor
          (__vec_constructor<unsigned_long,std::allocator<unsigned_long>,(__bool8)0> *this,
          __bool8 *param_1)

{
  allocator *paVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 local_20;
  
  paVar3 = (allocator *)__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::alloc();
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this,paVar3);
  uVar1 = __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::end
                    ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)param_1);
  uVar2 = __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::begin
                    ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)param_1);
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (this,uVar2,uVar1,local_20);
  return;
}



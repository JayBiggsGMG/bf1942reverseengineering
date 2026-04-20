/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::__vec_deleter
 * Entry: 008eaf20
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long>
   >::__vec_deleter(std::allocator<unsigned long> const&) */

void __thiscall
std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::__vec_deleter
          (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *this,allocator *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  Metrowerks::compressed_pair<unsigned_long,std::allocator<unsigned_long>>::compressed_pair
            ((compressed_pair<unsigned_long,std::allocator<unsigned_long>> *)
             ((longlong)(int)this + 8),0,uVar1);
  return;
}



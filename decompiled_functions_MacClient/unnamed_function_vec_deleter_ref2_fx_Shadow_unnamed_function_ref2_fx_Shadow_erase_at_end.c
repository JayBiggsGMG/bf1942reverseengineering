/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::erase_at_end
 * Entry: 0087c7d4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::fx::Shadow, std::allocator<dice::ref2::fx::Shadow>
   >::erase_at_end(unsigned long) */

void __thiscall
std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::erase_at_end
          (__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>> *this,
          ulong param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  erase_at_end(this,param_1,local_10);
  return;
}



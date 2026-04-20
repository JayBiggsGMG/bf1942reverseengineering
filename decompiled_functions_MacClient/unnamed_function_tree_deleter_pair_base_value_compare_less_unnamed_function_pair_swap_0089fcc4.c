/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::swap
 * Entry: 0089fcc4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, unsigned long>, std::__base_value_compare<int, unsigned
   long, std::less<int> >, std::allocator<std::pair<int const, unsigned long> >
   >::swap(std::__tree_deleter<std::pair<int const, unsigned long>, std::__base_value_compare<int,
   unsigned long, std::less<int> >, std::allocator<std::pair<int const, unsigned long> > >&) */

void __thiscall
std::
__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
::swap(__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
       *this,__tree_deleter *param_1)

{
  undefined4 uVar1;
  
  if (this != (__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
               *)param_1) {
    uVar1 = *(undefined4 *)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = uVar1;
    uVar1 = *(undefined4 *)(this + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    if (*(int *)(this + 4) == 0) {
      *(__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        **)(this + 8) = this + 4;
    }
    else {
      *(uint *)(*(int *)(this + 4) + 8) = (uint)(this + 4) | *(uint *)(*(int *)(this + 4) + 8) & 1;
    }
    if (*(int *)(param_1 + 4) == 0) {
      *(__tree_deleter **)(param_1 + 8) = param_1 + 4;
    }
    else {
      *(uint *)(*(int *)(param_1 + 4) + 8) =
           (uint)(param_1 + 4) | *(uint *)(*(int *)(param_1 + 4) + 8) & 1;
    }
  }
  return;
}



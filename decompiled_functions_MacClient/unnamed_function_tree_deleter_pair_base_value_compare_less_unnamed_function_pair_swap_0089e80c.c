/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>::swap
 * Entry: 0089e80c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> >
   >::swap(std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> > >&) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
::swap(__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
       *this,__tree_deleter *param_1)

{
  undefined4 uVar1;
  
  if (this != (__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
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
      *(__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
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



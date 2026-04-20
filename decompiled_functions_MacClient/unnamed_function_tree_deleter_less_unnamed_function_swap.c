/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::swap
 * Entry: 008d36a4
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::swap(std::__tree_deleter<int,
   std::less<int>, std::allocator<int> >&) */

void __thiscall
std::__tree_deleter<int,std::less<int>,std::allocator<int>>::swap
          (__tree_deleter<int,std::less<int>,std::allocator<int>> *this,__tree_deleter *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (this == (__tree_deleter<int,std::less<int>,std::allocator<int>> *)param_1) {
    return;
  }
  uVar1 = *(undefined4 *)this;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = uVar1;
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  iVar2 = *(int *)(this + 4);
  if (iVar2 == 0) {
    *(__tree_deleter<int,std::less<int>,std::allocator<int>> **)(this + 8) = this + 4;
  }
  else {
    *(uint *)(iVar2 + 8) = (uint)(this + 4) | *(uint *)(iVar2 + 8) & 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 8) = (uint)(param_1 + 4) | *(uint *)(iVar2 + 8) & 1;
    return;
  }
  *(__tree_deleter **)(param_1 + 8) = param_1 + 4;
  return;
}



/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::swap
 * Entry: 008e67a8
 * Naming: semantic
 */


/* std::__list_deleter<unsigned short, std::allocator<unsigned short>
   >::swap(std::__list_deleter<unsigned short, std::allocator<unsigned short> >&) */

void __thiscall
std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::swap
          (__list_deleter<unsigned_short,std::allocator<unsigned_short>> *this,
          __list_deleter *param_1)

{
  undefined4 uVar1;
  __list_deleter *p_Var2;
  __list_deleter<unsigned_short,std::allocator<unsigned_short>> *p_Var3;
  undefined8 uVar4;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (this == (__list_deleter<unsigned_short,std::allocator<unsigned_short>> *)param_1) {
    return;
  }
  uVar1 = *(undefined4 *)this;
  p_Var3 = this + 4;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = uVar1;
  uVar4 = *(undefined8 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  local_10 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_c = (undefined4)uVar4;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = local_10;
  *(undefined4 *)(param_1 + 8) = uStack_c;
  if (*(int *)this == 0) {
    *(__list_deleter<unsigned_short,std::allocator<unsigned_short>> **)p_Var3 = p_Var3;
    *(__list_deleter<unsigned_short,std::allocator<unsigned_short>> **)(this + 8) = p_Var3;
  }
  else {
    *(__list_deleter<unsigned_short,std::allocator<unsigned_short>> **)(*(int *)p_Var3 + 4) = p_Var3
    ;
    **(undefined4 **)(this + 8) = p_Var3;
  }
  p_Var2 = param_1 + 4;
  if (*(int *)param_1 != 0) {
    *(__list_deleter **)(*(int *)p_Var2 + 4) = p_Var2;
    **(undefined4 **)(param_1 + 8) = p_Var2;
    return;
  }
  *(__list_deleter **)p_Var2 = p_Var2;
  *(__list_deleter **)(param_1 + 8) = p_Var2;
  return;
}



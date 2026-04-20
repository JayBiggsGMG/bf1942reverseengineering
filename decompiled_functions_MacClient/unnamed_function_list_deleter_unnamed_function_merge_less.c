/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<long,std::allocator<long>>::merge<std::less<long>>
 * Entry: 007e8964
 * Naming: semantic
 */


/* void std::__list_deleter<long, std::allocator<long> >::merge<std::less<long>
   >(std::__list_deleter<long, std::allocator<long> >&, std::less<long>) */

void std::__list_deleter<long,std::allocator<long>>::merge<std::less<long>>
               (__list_deleter<long,std::allocator<long>> *param_1,
               __list_deleter<long,std::allocator<long>> *param_2)

{
  __list_deleter<long,std::allocator<long>> *p_Var1;
  int iVar2;
  __list_deleter<long,std::allocator<long>> *p_Var3;
  __list_deleter<long,std::allocator<long>> *p_Var4;
  int iVar5;
  __list_deleter<long,std::allocator<long>> *local_10 [4];
  
  if (param_1 != param_2) {
    local_10[0] = *(__list_deleter<long,std::allocator<long>> **)(param_1 + 8);
    p_Var4 = *(__list_deleter<long,std::allocator<long>> **)(param_2 + 8);
    p_Var3 = param_2 + 4;
    while( true ) {
      if ((local_10[0] == param_1 + 4) || (p_Var4 == p_Var3)) break;
      if (*(int *)(p_Var4 + 8) < *(int *)(local_10[0] + 8)) {
        iVar5 = 1;
        for (p_Var1 = *(__list_deleter<long,std::allocator<long>> **)(p_Var4 + 4);
            (p_Var1 != p_Var3 && (*(int *)(p_Var1 + 8) < *(int *)(local_10[0] + 8)));
            p_Var1 = *(__list_deleter<long,std::allocator<long>> **)(p_Var1 + 4)) {
          iVar5 = iVar5 + 1;
        }
        iVar2 = *(int *)p_Var1;
        *(undefined4 *)(*(int *)p_Var4 + 4) = *(undefined4 *)(iVar2 + 4);
        **(int **)(iVar2 + 4) = *(int *)p_Var4;
        *(__list_deleter<long,std::allocator<long>> **)(*(int *)local_10[0] + 4) = p_Var4;
        *(int *)p_Var4 = *(int *)local_10[0];
        *(int *)local_10[0] = iVar2;
        *(__list_deleter<long,std::allocator<long>> **)(iVar2 + 4) = local_10[0];
        *(int *)param_2 = *(int *)param_2 - iVar5;
        *(int *)param_1 = *(int *)param_1 + iVar5;
        p_Var4 = p_Var1;
      }
      local_10[0] = *(__list_deleter<long,std::allocator<long>> **)(local_10[0] + 4);
    }
    if (p_Var4 != p_Var3) {
      splice(param_1,local_10,param_2);
    }
  }
  return;
}



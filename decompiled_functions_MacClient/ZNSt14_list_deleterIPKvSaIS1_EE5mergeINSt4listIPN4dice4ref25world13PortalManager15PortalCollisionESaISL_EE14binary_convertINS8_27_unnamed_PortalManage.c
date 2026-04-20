/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIPKvSaIS1_EE5mergeINSt4listIPN4dice4ref25world13PortalManager15PortalCollisionESaISL_EE14binary_convertINS8_27@unnamed@PortalManager_cpp@19PortalCollisionPredEEEEEvRS3_T_
 * Entry: 00809804
 * Naming: semantic
 */


void __ZNSt14__list_deleterIPKvSaIS1_EE5mergeINSt4listIPN4dice4ref25world13PortalManager15PortalCollisionESaISL_EE14binary_convertINS8_27_unnamed_PortalManager_cpp_19PortalCollisionPredEEEEEvRS3_T_
               (__list_deleter<void_const*,std::allocator<void_const*>> *param_1,
               __list_deleter<void_const*,std::allocator<void_const*>> *param_2)

{
  __list_deleter<void_const*,std::allocator<void_const*>> *p_Var1;
  int iVar2;
  __list_deleter<void_const*,std::allocator<void_const*>> *p_Var3;
  __list_deleter<void_const*,std::allocator<void_const*>> *p_Var4;
  int iVar5;
  __list_deleter<void_const*,std::allocator<void_const*>> *local_10 [4];
  
  if (param_1 != param_2) {
    local_10[0] = *(__list_deleter<void_const*,std::allocator<void_const*>> **)(param_1 + 8);
    p_Var4 = *(__list_deleter<void_const*,std::allocator<void_const*>> **)(param_2 + 8);
    p_Var3 = param_2 + 4;
    while( true ) {
      if ((local_10[0] == param_1 + 4) || (p_Var4 == p_Var3)) break;
      if (*(float *)(*(int *)(local_10[0] + 8) + 0x24) < *(float *)(*(int *)(p_Var4 + 8) + 0x24)) {
        p_Var1 = *(__list_deleter<void_const*,std::allocator<void_const*>> **)(p_Var4 + 4);
        iVar5 = 1;
        while ((p_Var1 != p_Var3 &&
               (*(float *)(*(int *)(local_10[0] + 8) + 0x24) <
                *(float *)(*(int *)(p_Var1 + 8) + 0x24)))) {
          p_Var1 = *(__list_deleter<void_const*,std::allocator<void_const*>> **)(p_Var1 + 4);
          iVar5 = iVar5 + 1;
        }
        iVar2 = *(int *)p_Var1;
        *(undefined4 *)(*(int *)p_Var4 + 4) = *(undefined4 *)(iVar2 + 4);
        **(int **)(iVar2 + 4) = *(int *)p_Var4;
        *(__list_deleter<void_const*,std::allocator<void_const*>> **)(*(int *)local_10[0] + 4) =
             p_Var4;
        *(int *)p_Var4 = *(int *)local_10[0];
        *(int *)local_10[0] = iVar2;
        *(__list_deleter<void_const*,std::allocator<void_const*>> **)(iVar2 + 4) = local_10[0];
        *(int *)param_2 = *(int *)param_2 - iVar5;
        *(int *)param_1 = *(int *)param_1 + iVar5;
        p_Var4 = p_Var1;
      }
      local_10[0] = *(__list_deleter<void_const*,std::allocator<void_const*>> **)(local_10[0] + 4);
    }
    if (p_Var4 != p_Var3) {
      std::__list_deleter<void_const*,std::allocator<void_const*>>::splice(param_1,local_10,param_2)
      ;
    }
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one
 * Entry: 0088132c
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::insert_one(int const&) */

void std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(int *param_1)

{
  undefined8 uVar1;
  int iVar2;
  __tree_deleter<int,std::less<int>,std::allocator<int>> *p_Var3;
  int *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterIiSt4lessIiESaIiEE9find_leafIiEEPNS3_4nodeERKT_RS7_Ru7__bool8SM_
                    ((undefined8)_p_Var3,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(int *)(local_1c[0] + 0xc) < *in_r5)) {
    iVar2 = insert_node_at(_p_Var3,uVar1,local_20,local_1f[0],in_r5);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = DAT_00927070;
  }
  else {
    *param_1 = local_1c[0];
    *(undefined1 *)(param_1 + 1) = DAT_00927071;
  }
  return;
}



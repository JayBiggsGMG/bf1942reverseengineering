/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::insert_one
 * Entry: 0083a620
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>
   >::insert_one(unsigned int const&) */

void std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
     insert_one(uint *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  __tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>> *p_Var3;
  uint *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  uint local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterIjSt4lessIjESaIjEE9find_leafIjEEPNS3_4nodeERKT_RS7_Ru7__bool8SM_
                    ((undefined8)_p_Var3,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = insert_node_at(_p_Var3,uVar1,local_20,local_1f[0],in_r5);
    *param_1 = uVar2;
    *(undefined1 *)(param_1 + 1) = DAT_00913f98;
  }
  else {
    *param_1 = local_1c[0];
    *(undefined1 *)(param_1 + 1) = DAT_00913f99;
  }
  return;
}



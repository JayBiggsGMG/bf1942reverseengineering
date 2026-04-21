/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::insert_one
 * Entry: 0088c054
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned short, std::less<unsigned short>, std::allocator<unsigned short>
   >::insert_one(unsigned short const&) */

void std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
     insert_one(ushort *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  __tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>> *p_Var3;
  ushort *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterItSt4lessItESaItEE9find_leafItEEPNS3_4nodeERKT_RS7_Ru7__bool8SM_
                    ((undefined8)_p_Var3,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(ushort *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = insert_node_at(_p_Var3,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    *(undefined1 *)(param_1 + 2) = DAT_009297e0;
  }
  else {
    *(int *)param_1 = local_1c[0];
    *(undefined1 *)(param_1 + 2) = DAT_009297e1;
  }
  return;
}



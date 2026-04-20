/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::insert_one
 * Entry: 00809570
 * Naming: semantic
 */


/* std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*>
   >::insert_one(void const* const&) */

void std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::insert_one
               (void **param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *p_Var3;
  uint *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  void *local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterIPKvSt4lessIS1_ESaIS1_EE9find_leafIS1_EEPNS5_4nodeERKT_RS9_Ru7__bool8SO_
                    ((undefined8)_p_Var3,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == (void *)0x0) || (*(uint *)((int)local_1c[0] + 0xc) < *in_r5)) {
    pvVar2 = (void *)insert_node_at(_p_Var3,uVar1,local_20,local_1f[0],in_r5);
    *param_1 = pvVar2;
    *(undefined1 *)(param_1 + 1) = DAT_008f5e80;
  }
  else {
    *param_1 = local_1c[0];
    *(undefined1 *)(param_1 + 1) = DAT_008f5e81;
  }
  return;
}



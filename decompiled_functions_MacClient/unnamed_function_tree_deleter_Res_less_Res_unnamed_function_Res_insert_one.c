/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::insert_one
 * Entry: 007e7e28
 * Naming: semantic
 */


/* std::__tree_deleter<GameDisplay::Res, std::less<GameDisplay::Res>,
   std::allocator<GameDisplay::Res> >::insert_one(GameDisplay::Res const&) */

void std::
     __tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::
     insert_one(Res *param_1)

{
  undefined8 uVar1;
  char cVar3;
  undefined4 uVar2;
  __tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
  *p_Var4;
  undefined8 in_r5;
  undefined1 local_30;
  undefined1 local_2f [3];
  uint local_2c [11];
  
  uVar1 = __ZNSt14__tree_deleterIN11GameDisplay3ResESt4lessIS1_ESaIS1_EE9find_leafIS1_EEPNS5_4nodeERKT_RS9_Ru7__bool8SO_
                    ((undefined8)_p_Var4,in_r5,local_2c,&local_30,local_2f);
  if (((ulonglong)local_2c[0] == 0) ||
     (cVar3 = FUN_0000728c((ulonglong)local_2c[0] + 0xc,in_r5), cVar3 != '\0')) {
    uVar2 = insert_node_at(_p_Var4,uVar1,local_30,local_2f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_008f1051;
  }
  else {
    *(uint *)param_1 = local_2c[0];
    param_1[4] = DAT_008f1052;
  }
  return;
}



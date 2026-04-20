/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::insert_one
 * Entry: 0083d834
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, std::less<std::string >, std::allocator<std::string >
   >::insert_one(std::string const&) */

void std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::insert_one
               (string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 in_r4;
  undefined8 in_r5;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c [11];
  
  uVar1 = __ZNSt14__tree_deleterISsSt4lessISsESaISsEE9find_leafISsEEPNS4_4nodeERKT_RS8_Ru7__bool8SN_
                    (in_r4,in_r5,local_2c,&local_30,local_2f);
  if ((local_2c[0] == 0) ||
     (iVar2 = string::compare((string *)(local_2c[0] + 0xc),(string *)in_r5), iVar2 < 0)) {
    uVar3 = __ZNSt14__tree_deleterISsSt4lessISsESaISsEE14insert_node_atEPNS4_4nodeEu7__bool8u7__bool8RKSs
                      (in_r4,uVar1,local_30,local_2f[0],in_r5);
    *(undefined4 *)param_1 = uVar3;
    param_1[4] = DAT_009144b0;
  }
  else {
    *(int *)param_1 = local_2c[0];
    param_1[4] = DAT_009144b1;
  }
  return;
}



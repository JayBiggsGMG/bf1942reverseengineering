/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>::push_back
 * Entry: 00893380
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::ClientConnection::StreamManagerStats,
   std::allocator<dice::bf::ClientConnection::StreamManagerStats>
   >::push_back(dice::bf::ClientConnection::StreamManagerStats const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    puVar6 = (undefined4 *)(*param_1 + uVar1 * 0x10);
    uVar5 = param_2[3];
    *puVar6 = uVar2;
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    puVar6[3] = uVar5;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}



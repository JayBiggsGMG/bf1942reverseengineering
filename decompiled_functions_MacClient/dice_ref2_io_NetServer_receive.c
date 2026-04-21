/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::receive
 * Entry: 00848470
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::receive(int*, unsigned char*, unsigned int*) */

undefined8 __thiscall
dice::ref2::io::NetServer::receive(NetServer *this,int *param_1,uchar *param_2,uint *param_3)

{
  SWConnection *this_00;
  int iVar1;
  Mutex *this_01;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  this_01 = (Mutex *)(this + 0x110);
  Mutex::lock(this_01);
  while( true ) {
    iVar3 = Metrowerks::details::
            compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<int_const,unsigned_long>>>,1>
            ::second();
    iVar1 = *(int *)(this + 0x14);
    if (iVar1 == iVar3) {
      puVar4 = (undefined4 *)
               Metrowerks::details::
               compressed_pair_imp<std::__base_value_compare<int,unsigned_long,std::less<int>>,std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::node*,1>
               ::second();
      *(undefined4 *)(this + 0x14) = *puVar4;
      Mutex::unlock(this_01);
      return 8;
    }
    this_00 = *(SWConnection **)(iVar1 + 0x10);
    *param_1 = *(int *)(iVar1 + 0xc);
    uVar2 = SWConnection::getPacketFromRecvQueue(this_00,param_2,param_3);
    if ((int)uVar2 != 8) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)(this + 0x14));
  }
  Mutex::unlock(this_01);
  return uVar2;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setMaxAllowedConnectionType
 * Entry: 003e6820
 * Naming: semantic
 */


/* dice::bf::GameServer::setMaxAllowedConnectionType(dice::bf::ConnectionType) */

void __thiscall dice::bf::GameServer::setMaxAllowedConnectionType(GameServer *this,int param_2)

{
  int *piVar1;
  int iVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *local_20 [8];
  
  if (param_2 != 6) {
    *(int *)(this + 0x520) = param_2;
    piVar1 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                    ::second();
    local_20[0] = (__tree_node_base *)*piVar1;
    while( true ) {
      p_Var3 = (__tree_node_base *)
               Metrowerks::details::
               compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
               ::second();
      if (local_20[0] == p_Var3) break;
      iVar2 = ClientConnection::getConnectionType(*(ClientConnection **)(local_20[0] + 0x10));
      if (*(int *)(this + 0x520) < iVar2) {
        setConnectionType(this,local_20[0][0xc]);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
    }
  }
  return;
}



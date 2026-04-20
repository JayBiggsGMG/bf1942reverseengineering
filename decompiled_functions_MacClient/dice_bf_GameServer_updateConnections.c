/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateConnections
 * Entry: 003ebef4
 * Naming: semantic
 */


/* dice::bf::GameServer::updateConnections(float) */

void __thiscall dice::bf::GameServer::updateConnections(GameServer *this,float param_1)

{
  __tree_node_base _Var1;
  ClientConnection *this_00;
  longlong lVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar6;
  __tree_node_base *p_Var5;
  double dVar7;
  __bool8 a_Stack_60 [4];
  uint local_5c;
  __tree_node_base *local_58;
  undefined4 local_54;
  uint local_50 [2];
  undefined **local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  dVar7 = (double)param_1;
  lVar2 = (longlong)(int)this;
  if (*(int *)(this + 0x1a4) != 0) {
    DAT_00a62ea0 = (float)((double)DAT_00a62ea0 - dVar7);
    if (DAT_00a62ea0 <= 0.0) {
      uVar3 = FUN_007a4420(ref2::WorldPref::mWorldTime);
      local_3c = (**(code **)(*(int *)this + 0x118))(lVar2);
      local_40 = 0;
      local_48[0] = &PTR_getType_0092a7a4;
      local_38 = uVar3;
      (**(code **)(*(int *)this + 0x210))(lVar2,local_48,1);
      local_48[0] = (undefined **)&DAT_0092abdc;
      DAT_00a62ea0 = 10.0;
      chokeBandwidth(this);
    }
    piVar4 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                    ::second();
    local_58 = (__tree_node_base *)*piVar4;
    while( true ) {
      p_Var5 = (__tree_node_base *)
               Metrowerks::details::
               compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
               ::second();
      if (local_58 == p_Var5) break;
      this_00 = *(ClientConnection **)(local_58 + 0x10);
      _Var1 = local_58[0xc];
      *(float *)(this_00 + 0x14) = (float)((double)*(float *)(this_00 + 0x14) - dVar7);
      *(float *)(this_00 + 0x18) = (float)((double)*(float *)(this_00 + 0x18) - dVar7);
      cVar6 = (**(code **)(**(int **)(this + 0x1a4) + 0x8c))
                        (*(int **)(this + 0x1a4),_Var1,&local_54);
      if (cVar6 != '\0') {
        *(undefined4 *)(this_00 + 0x144) = local_54;
      }
      while( true ) {
        cVar6 = (**(code **)(**(int **)(this + 0x1a4) + 100))
                          (*(int **)(this + 0x1a4),_Var1,a_Stack_60);
        if (cVar6 == '\0') break;
        cVar6 = ClientConnection::handlePacketStatusNotification(this_00,a_Stack_60);
        if (cVar6 == '\0') {
          local_50[0] = (uint)(byte)local_58[0xc];
          local_50[1] = 0x1c;
          local_5c = local_5c & 0xffffff;
          std::
          __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
          ::push_back(lVar2 + 0x510,local_50,local_5c);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_58);
    }
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::processGameStateAndSendPackets
 * Entry: 003ec0d0
 * Naming: semantic
 */


/* dice::bf::GameServer::processGameStateAndSendPackets(float) */

void dice::bf::GameServer::processGameStateAndSendPackets(float param_1)

{
  ClientConnection *this;
  GameServer *this_00;
  int *piVar2;
  char cVar6;
  int iVar3;
  longlong lVar1;
  ostream *poVar4;
  __tree_node_base *p_Var5;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  __bool8 local_140 [4];
  uint local_13c;
  __tree_node_base *local_138 [2];
  uint local_130 [2];
  string asStack_128 [12];
  string asStack_11c [12];
  Debug aDStack_110 [32];
  ostream aoStack_f0 [120];
  undefined4 local_78;
  uint uStack_74;
  longlong local_70;
  undefined4 local_68;
  uint uStack_64;
  
  this_00 = (GameServer *)FUN_007a44c8((double)param_1);
  if (*(int *)(this_00 + 0x1a4) != 0) {
    piVar2 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                    ::second();
    local_138[0] = (__tree_node_base *)*piVar2;
    dVar11 = 0.0;
    dVar12 = 0.10000000149011612;
    dVar9 = 4503601774854144.0;
    dVar10 = 1.0;
    while( true ) {
      p_Var5 = (__tree_node_base *)
               Metrowerks::details::
               compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
               ::second();
      if (local_138[0] == p_Var5) break;
      this = *(ClientConnection **)(local_138[0] + 0x10);
      if ((double)*(float *)(this + 0x14) <= dVar11) {
        local_78 = 0x43300000;
        uStack_74 = *(uint *)(this + 0xc) ^ 0x80000000;
        dVar8 = (double)(float)(dVar10 / (double)(float)((double)CONCAT44(0x43300000,uStack_74) -
                                                        dVar9));
        dVar7 = (double)_fabs();
        local_68 = 0x43300000;
        uStack_64 = (uint)((double)(float)dVar7 / dVar8);
        local_70 = (longlong)(int)uStack_64;
        uStack_64 = uStack_64 ^ 0x80000000;
        *(float *)(this + 0x14) =
             -(float)(dVar8 * (double)((float)((double)(float)dVar7 / dVar8) -
                                      (float)((double)CONCAT44(0x43300000,uStack_64) - dVar9)) -
                     dVar8);
        if ((this[9] != (ClientConnection)0x0) && (this[10] != (ClientConnection)0x0)) {
          updatePlayerControlObject(this_00,this);
          if ((double)*(float *)(this + 0x18) <= dVar11) {
            updateGhostManager(this_00,this);
            *(float *)(this + 0x18) = (float)dVar12;
          }
          GhostManager::update(*(GhostManager **)(this + 0x24),ref2::WorldPref::mTickCount);
        }
        cVar6 = ClientConnection::transmitMsgs(this);
        if (cVar6 == '\0') {
          local_130[0] = (uint)(byte)local_138[0][0xc];
          local_130[1] = 0x1c;
          local_13c = local_13c & 0xffffff;
          std::
          __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
          ::push_back(this_00 + 0x510,local_130,local_13c);
        }
        if (this[0x88] == (ClientConnection)0x0) {
          iVar3 = ref2::io::BitStream::getByteSize(*(BitStream **)(this + 0x7c));
          if (iVar3 != 0) {
            lVar1 = (**(code **)(**(int **)(this_00 + 0x1a4) + 0x18))
                              (*(int **)(this_00 + 0x1a4),*(undefined4 *)(this + 0x84),
                               *(undefined4 *)(this + 0x7c),0);
            if (lVar1 == 0) {
              this[0x78] = (ClientConnection)0x0;
            }
            else if ((int)lVar1 == 0xf) {
              this[0x78] = (ClientConnection)0x1;
            }
            else {
              std::string::string(asStack_128,"");
              std::string::string(asStack_11c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_110,4,asStack_128,0,asStack_11c);
              poVar4 = std::operator<<(aoStack_f0,"Error buffering packet. Reason ");
              ref2::io::operator<<(poVar4,lVar1);
              ref2::Debug::~Debug(aDStack_110);
              std::string::~string(asStack_11c);
              std::string::~string(asStack_128);
            }
            (**(code **)(**(int **)(this_00 + 0x1a4) + 0x20))
                      (*(int **)(this_00 + 0x1a4),*(undefined4 *)(this + 0x84));
          }
        }
        else {
          iVar3 = ref2::io::BitStream::getByteSize(*(BitStream **)(this + 0x7c));
          if (iVar3 != 0) {
            local_140[0] = 1;
            ClientConnection::handlePacketStatusNotification(this,local_140);
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_138);
    }
  }
  FUN_007a4514();
  return;
}



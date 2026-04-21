/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateStateMasks
 * Entry: 003eba40
 * Naming: semantic
 */


/* dice::bf::GameServer::updateStateMasks() */

void __thiscall dice::bf::GameServer::updateStateMasks(GameServer *this)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  __tree_node_base *p_Var7;
  double dVar8;
  uint local_270;
  uint local_26c;
  uint local_268;
  int local_264;
  __tree_node_base *local_260;
  __tree_node_base *local_25c;
  string asStack_258 [12];
  string asStack_24c [12];
  string asStack_240 [12];
  string asStack_234 [12];
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  Debug aDStack_180 [32];
  ostream aoStack_160 [120];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  lVar3 = (longlong)(int)this;
  if (*(int *)(this + 0x118) != 0) {
    local_1f8 = 0;
    iVar4 = (**(code **)(*ref2::io::networkManager + 0x68))();
    if (*(int *)(this + 0x4c0) != 0) {
      *(undefined4 *)(this + 0x4c0) = 0;
    }
    if (*(int *)(this + 0x4f0) != 0) {
      *(undefined4 *)(this + 0x4f0) = 0;
    }
    local_260 = *(__tree_node_base **)(iVar4 + 8);
    while( true ) {
      if (local_260 == (__tree_node_base *)(iVar4 + 4)) break;
      local_264 = *(int *)(local_260 + 0x10);
      iVar1 = *(int *)(local_264 + 0x10);
      if (0xc < iVar1) {
        std::string::string(asStack_258,"");
        std::string::string(asStack_24c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_258,0,asStack_24c);
        std::operator<<(aoStack_160,"To many statemasks");
        ref2::Debug::~Debug(aDStack_180);
        std::string::~string(asStack_24c);
        std::string::~string(asStack_258);
      }
      local_228 = 0;
      local_224 = 0;
      local_220 = 0;
      local_21c = 0;
      local_218 = 0;
      local_214 = 0;
      local_210 = 0;
      local_20c = 0;
      local_208 = 0;
      local_204 = 0;
      local_200 = 0;
      local_1fc = 0;
      local_1f8 = iVar1;
      (**(code **)(*ref2::io::networkManager + 0x58))(ref2::io::networkManager,local_264,&local_228)
      ;
      if (((((((((((local_228 != 0 || local_224 != 0) || local_220 != 0) || local_21c != 0) ||
                local_218 != 0) || local_214 != 0) || local_210 != 0) || local_20c != 0) ||
            local_208 != 0) || local_204 != 0) || local_200 != 0) || local_1fc != 0) {
        local_1f0 = local_264;
        local_1bc = local_1f8;
        local_1ec = local_228;
        local_1e8 = local_224;
        local_1e4 = local_220;
        local_1e0 = local_21c;
        local_1dc = local_218;
        local_1d8 = local_214;
        local_1d4 = local_210;
        local_1d0 = local_20c;
        local_1cc = local_208;
        local_1c8 = local_204;
        local_1c4 = local_200;
        local_1c0 = local_1fc;
        local_270 = local_270 & 0xffffff;
        std::
        __vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
        ::push_back(lVar3 + 0x4bc,&local_1f0,local_270);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_260);
    }
    iVar4 = (**(code **)(*ref2::io::networkManager + 100))();
    local_260 = *(__tree_node_base **)(iVar4 + 8);
    dVar8 = 0.0;
    while( true ) {
      if (local_260 == (__tree_node_base *)(iVar4 + 4)) break;
      local_264 = *(int *)(local_260 + 0x10);
      iVar1 = *(int *)**(undefined4 **)(local_264 + 0xc);
      iVar2 = *(int *)(*(int *)(iVar1 + 0x18) + 8);
      iVar5 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
      if ((iVar5 == 0x9496) || ((*(uint *)(iVar2 + 4) & 1) == 0)) {
        iVar2 = *(int *)(local_264 + 0x10);
        if (0xc < iVar2) {
          std::string::string(asStack_240,"");
          std::string::string(asStack_234,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_240,0,asStack_234);
          std::operator<<(aoStack_c8,"To many statemasks");
          ref2::Debug::~Debug(aDStack_e8);
          std::string::~string(asStack_234);
          std::string::~string(asStack_240);
        }
        local_228 = 0;
        local_224 = 0;
        local_220 = 0;
        local_21c = 0;
        local_218 = 0;
        local_214 = 0;
        local_210 = 0;
        local_20c = 0;
        local_208 = 0;
        local_204 = 0;
        local_200 = 0;
        local_1fc = 0;
        local_1f8 = iVar2;
        (**(code **)(*ref2::io::networkManager + 0x58))
                  (ref2::io::networkManager,local_264,&local_228);
        if (((((((((((local_228 != 0 || local_224 != 0) || local_220 != 0) || local_21c != 0) ||
                  local_218 != 0) || local_214 != 0) || local_210 != 0) || local_20c != 0) ||
              local_208 != 0) || local_204 != 0) || local_200 != 0) || local_1fc != 0) {
          local_1b8 = local_264;
          local_184 = local_1f8;
          local_1b4 = local_228;
          local_1b0 = local_224;
          local_1ac = local_220;
          local_1a8 = local_21c;
          local_1a4 = local_218;
          local_1a0 = local_214;
          local_19c = local_210;
          local_198 = local_20c;
          local_194 = local_208;
          local_190 = local_204;
          local_18c = local_200;
          local_188 = local_1fc;
          local_26c = local_26c & 0xffffff;
          std::
          __vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
          ::push_back(lVar3 + 0x4bc,&local_1b8,local_26c);
        }
        if ((*(char *)(iVar1 + 0xc) != '\0') && (dVar8 < (double)*(float *)(iVar1 + 0x10))) {
          local_268 = local_268 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (lVar3 + 0x4ec,&local_264,local_268);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_260);
    }
    piVar6 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                    ::second();
    local_25c = (__tree_node_base *)*piVar6;
    while( true ) {
      p_Var7 = (__tree_node_base *)
               Metrowerks::details::
               compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
               ::second();
      if (local_25c == p_Var7) break;
      __ZN4dice2bf12GhostManager16updateStateMasksERKSt6vectorISt4pairIPKNS_4ref22io21NetworkableDescriptorENS5_20NetworkableStateMaskEESaISK_EE
                (*(undefined4 *)(*(int *)(local_25c + 0x10) + 0x24),lVar3 + 0x4bc);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_25c);
    }
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::chokeBandwidth
 * Entry: 003e661c
 * Naming: semantic
 */


/* dice::bf::GameServer::chokeBandwidth() */

void __thiscall dice::bf::GameServer::chokeBandwidth(GameServer *this)

{
  float fVar1;
  uint uVar2;
  ClientConnection *pCVar3;
  int *piVar4;
  __tree_node_base *p_Var5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  __tree_node_base *local_60;
  undefined **local_5c [2];
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (*(int *)(this + 0x4a4) != 0) {
    iVar7 = 0;
    piVar4 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                    ::second();
    local_60 = (__tree_node_base *)*piVar4;
    dVar9 = 4503601774854144.0;
    while( true ) {
      p_Var5 = (__tree_node_base *)
               Metrowerks::details::
               compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
               ::second();
      if (local_60 == p_Var5) break;
      uVar2 = *(uint *)(*(int *)(local_60 + 0x10) + 0x10);
      uVar8 = *(uint *)(*(int *)(local_60 + 0x10) + 0xc);
      uStack_44 = uVar2 ^ 0x80000000;
      uStack_3c = uVar8 ^ 0x80000000;
      iVar6 = (int)((float)((double)(CONCAT44(local_48,uVar2) ^ 0x80000000) - dVar9) *
                   (float)((double)(CONCAT44(local_40,uVar8) ^ 0x80000000) - dVar9));
      local_38 = (longlong)iVar6;
      iVar7 = iVar7 + iVar6;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_60);
    }
    uVar2 = *(uint *)(this + 0x4a4);
    if ((uVar2 != 0) && ((int)uVar2 < iVar7)) {
      uVar2 = uVar2 / *(uint *)(this + 0x118);
      piVar4 = (int *)Metrowerks::details::
                      compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                      ::second();
      local_60 = (__tree_node_base *)*piVar4;
      dVar9 = 4503601774854144.0;
      uVar8 = uVar2 ^ 0x80000000;
      while( true ) {
        p_Var5 = (__tree_node_base *)
                 Metrowerks::details::
                 compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
                 ::second();
        if (local_60 == p_Var5) break;
        pCVar3 = *(ClientConnection **)(local_60 + 0x10);
        iVar7 = *(int *)(pCVar3 + 0xc);
        fVar1 = (float)((double)(CONCAT44(local_48,iVar7) ^ 0x80000000) - dVar9);
        uStack_44 = uVar8;
        uStack_3c = *(uint *)(pCVar3 + 0x10) ^ 0x80000000;
        if ((float)((double)(CONCAT44(local_48,uVar2) ^ 0x80000000) - dVar9) <
            fVar1 * (float)((double)(CONCAT44(local_40,*(uint *)(pCVar3 + 0x10)) ^ 0x80000000) -
                           dVar9)) {
          iVar6 = (int)((float)((double)(CONCAT44(local_40,uVar2) ^ 0x80000000) - dVar9) / fVar1);
          local_38 = (longlong)iVar6;
          uStack_3c = uVar8;
          if (iVar6 < 0x105) {
            if (10 < iVar7) {
              iVar6 = 10;
              if (10 < iVar7 + -5) {
                iVar6 = iVar7 + -5;
              }
              *(int *)(pCVar3 + 0xc) = iVar6;
              changeUpdateFrequency(this,pCVar3,iVar6);
              local_54 = 0;
              local_5c[0] = &PTR_getType_0092a7c8;
              local_50 = (undefined1)*(undefined4 *)(pCVar3 + 0xc);
              GameEventManager::addEvent
                        (*(GameEventManager **)(pCVar3 + 0x20),(StreamableEvent *)local_5c);
              local_5c[0] = (undefined **)&DAT_0092abdc;
            }
          }
          else {
            *(int *)(pCVar3 + 0x10) = iVar6;
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_60);
      }
    }
  }
  return;
}



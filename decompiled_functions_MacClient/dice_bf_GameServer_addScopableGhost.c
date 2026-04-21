/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::addScopableGhost
 * Entry: 003ea094
 * Naming: semantic
 */


/* dice::bf::GameServer::addScopableGhost(dice::ref2::io::NetworkableDescriptor*) */

void __thiscall
dice::bf::GameServer::addScopableGhost(GameServer *this,NetworkableDescriptor *param_1)

{
  ClientConnection *this_00;
  GameServer *this_01;
  int *piVar1;
  Mat4 *pMVar2;
  char cVar6;
  ICompositeObject *pIVar3;
  int iVar4;
  __tree_node_base *p_Var5;
  longlong lVar7;
  BFPlayer *pBVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  __tree_node_base *local_a0 [2];
  BFPlayer aBStack_98 [152];
  
  lVar7 = (longlong)(int)param_1;
  this_01 = (GameServer *)FUN_007a44c4(this);
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                  ::second();
  local_a0[0] = (__tree_node_base *)*piVar1;
  dVar12 = 0.5;
  dVar13 = 50.0;
  dVar14 = 0.0;
  while( true ) {
    p_Var5 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
             ::second();
    if (local_a0[0] == p_Var5) break;
    this_00 = *(ClientConnection **)(local_a0[0] + 0x10);
    if (this_00[8] != (ClientConnection)0x0) {
      pMVar2 = (Mat4 *)ClientConnection::getPlayer(this_00);
      if (pMVar2 != (Mat4 *)0x0) {
        piVar1 = (int *)(**(code **)(*(int *)pMVar2 + 0x38))();
        pBVar8 = aBStack_98;
        cVar6 = (**(code **)(*piVar1 + 0xc))(0);
        if (cVar6 != '\0') {
          (**(code **)(**(int **)(pMVar2 + 0x74) + 0x58))(*(int **)(pMVar2 + 0x74),aBStack_98);
          piVar1 = *(int **)(pMVar2 + 0x74);
          dVar9 = (double)(**(code **)(*piVar1 + 0x3c))(piVar1);
          dVar10 = (double)(**(code **)(*piVar1 + 0x18))(piVar1);
          dVar10 = (double)(float)((double)(float)(dVar12 * dVar10) / dVar9);
          dVar9 = (double)Setup::getViewDistance(setup);
          dVar11 = (double)(float)(dVar13 + dVar9);
          pIVar3 = (ICompositeObject *)(**(code **)(*(int *)pMVar2 + 0x3c))(pMVar2);
          iVar4 = ref2::world::getRootParent(pIVar3);
          piVar1 = *(int **)(iVar4 + 0x60);
          dVar9 = (double)Setup::getViewDistance(setup);
          dVar9 = (double)(float)(dVar13 + dVar9);
          (**(code **)(*piVar1 + 0x38))(piVar1);
          dVar9 = (double)calculateObjectPriority
                                    (this_01,(NetworkableDescriptor *)lVar7,(float)dVar10,pBVar8,
                                     pMVar2,(Vec3 *)aBStack_98,(float)dVar9,(float)(dVar11 * dVar11)
                                    );
          if (dVar14 < dVar9) {
            GhostManager::ghostObject(*(undefined4 *)(this_00 + 0x24),lVar7);
          }
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_a0);
  }
  FUN_007a4510();
  return;
}



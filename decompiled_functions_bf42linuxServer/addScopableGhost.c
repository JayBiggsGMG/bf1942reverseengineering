// Original: addScopableGhost
// Cleaned: addScopableGhost
// Address: 0x0813E290


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::addScopableGhost(dice::ref2::io::NetworkableDescriptor*) */

void __thiscall
dice::bf::GameServer::addScopableGhost(GameServer *this,NetworkableDescriptor *param_1)

{
  ClientConnection *this_00;
  char cVar1;
  BFPlayer *pBVar2;
  int *piVar3;
  ICompositeObject *pIVar4;
  int iVar5;
  Vec3 *pVVar6;
  undefined4 extraout_EDX;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  int local_70;
  int local_6c;
  Mat4 local_5c [76];
  
  local_70 = *(int *)(*(int *)(this + 0x100) + 8);
  local_6c = *(int *)(this + 0x100);
  if (local_70 != local_6c) {
    do {
      this_00 = *(ClientConnection **)(local_70 + 0x14);
      if ((this_00[8] != (ClientConnection)0x0) &&
         (pBVar2 = (BFPlayer *)ClientConnection::getPlayer(this_00), pBVar2 != (BFPlayer *)0x0)) {
        piVar3 = (int *)(**(code **)(*(int *)pBVar2 + 0x38))(pBVar2);
        cVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,0,local_5c);
        if (cVar1 != '\0') {
          (**(code **)(**(int **)(pBVar2 + 100) + 0x58))
                    (*(int **)(pBVar2 + 100),local_5c,extraout_EDX,extraout_EDX);
          lVar7 = (longdouble)
                  (**(code **)(**(int **)(pBVar2 + 100) + 0x18))(*(int **)(pBVar2 + 100));
          lVar10 = (longdouble)_DAT_086648e8;
          lVar8 = (longdouble)
                  (**(code **)(**(int **)(pBVar2 + 100) + 0x3c))(*(int **)(pBVar2 + 100));
          lVar9 = (longdouble)Setup::getViewDistance(setup);
          fVar11 = (_DAT_086644b8 + (float)lVar9) * (_DAT_086644b8 + (float)lVar9);
          pIVar4 = (ICompositeObject *)(**(code **)(*(int *)pBVar2 + 0x3c))(pBVar2);
          iVar5 = ref2::world::getRootParent(pIVar4);
          pVVar6 = (Vec3 *)(**(code **)(**(int **)(iVar5 + 0x60) + 0x38))(*(int **)(iVar5 + 0x60));
          lVar9 = (longdouble)Setup::getViewDistance(setup);
          lVar10 = (longdouble)
                   calculateObjectPriority
                             (this,param_1,(float)((longdouble)(float)(lVar7 * lVar10) / lVar8),
                              pBVar2,local_5c,pVVar6,(float)(lVar9 + (longdouble)_DAT_086644b8),
                              fVar11);
          if ((longdouble)0 < lVar10) {
            GhostManager::ghostObject
                      (*(GhostManager **)(this_00 + 0x24),param_1,(float)lVar10,false);
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_70);
      local_6c = *(int *)(this + 0x100);
    } while (local_70 != local_6c);
  }
  return;
}


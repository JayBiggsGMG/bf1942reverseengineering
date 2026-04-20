// Original: drawGhostPriorities
// Cleaned: drawGhostPriorities
// Address: 0x0813E8A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::drawGhostPriorities(dice::ref2::fx::IFont*, int) */

void __thiscall
dice::bf::GameServer::drawGhostPriorities(GameServer *this,IFont *param_1,int param_2)

{
  longdouble lVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  longdouble lVar5;
  longdouble lVar6;
  Mat4 local_4c [64];
  
  iVar3 = getClient((int)this);
  if (iVar3 != 0) {
    piVar4 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))
                              (ref2::world::playerManager,param_2);
    if (piVar4 != (int *)0x0) {
      lVar5 = (longdouble)(**(code **)(*(int *)piVar4[0x19] + 0x18))((int *)piVar4[0x19]);
      lVar1 = (longdouble)_DAT_086648e8;
      lVar6 = (longdouble)(**(code **)(*(int *)piVar4[0x19] + 0x3c))((int *)piVar4[0x19]);
      piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(piVar4);
      cVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,0,local_4c);
      if (cVar2 != '\0') {
        GhostManager::renderPriorities
                  (*(GhostManager **)(iVar3 + 0x24),param_1,local_4c,
                   (float)((longdouble)(float)(lVar5 * lVar1) / lVar6));
      }
    }
  }
  return;
}


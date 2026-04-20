// Original: chokeBandwidth
// Cleaned: chokeBandwidth
// Address: 0x08139D30


/* dice::bf::GameServer::chokeBandwidth() */

void __thiscall dice::bf::GameServer::chokeBandwidth(GameServer *this)

{
  int iVar1;
  uint uVar2;
  ClientConnection *pCVar3;
  uint uVar4;
  int iVar5;
  undefined **local_160;
  undefined **local_15c [2];
  undefined4 local_154;
  undefined1 local_150;
  int local_2c;
  
  uVar4 = *(uint *)(this + 0x46c);
  if (uVar4 != 0) {
    iVar5 = 0;
    local_160 = *(undefined ***)(*(int *)(this + 0x100) + 8);
    local_2c = *(int *)(this + 0x100);
    if (local_160 != (undefined **)local_2c) {
      do {
        iVar5 = iVar5 + (int)ROUND((longdouble)*(int *)(*(int *)((int)local_160 + 0x14) + 0xc) *
                                   (longdouble)*(int *)(*(int *)((int)local_160 + 0x14) + 0x10));
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_160);
        local_2c = *(int *)(this + 0x100);
      } while (local_160 != (undefined **)local_2c);
      uVar4 = *(uint *)(this + 0x46c);
    }
    if ((uVar4 != 0) && ((int)uVar4 < iVar5)) {
      uVar2 = *(uint *)(this + 0x104);
      local_160 = *(undefined ***)(local_2c + 8);
      local_15c[0] = *(undefined ***)(this + 0x100);
      if (local_160 != local_15c[0]) {
        do {
          pCVar3 = (ClientConnection *)local_160[5];
          iVar5 = *(int *)(pCVar3 + 0xc);
          if ((float)(int)(uVar4 / uVar2) < (float)*(int *)(pCVar3 + 0x10) * (float)iVar5) {
            iVar1 = (int)ROUND((float)(int)(uVar4 / uVar2) / (float)iVar5);
            if (iVar1 < 0x105) {
              if (10 < iVar5) {
                iVar5 = iVar5 + -5;
                if (iVar5 < 0xb) {
                  iVar5 = 10;
                }
                *(int *)(pCVar3 + 0xc) = iVar5;
                changeUpdateFrequency(this,pCVar3,iVar5);
                local_150 = (undefined1)*(undefined4 *)(pCVar3 + 0xc);
                local_154 = 0;
                local_15c[0] = &PTR_getType_086c7ec8;
                GameEventManager::addEvent
                          (*(GameEventManager **)(pCVar3 + 0x20),(StreamableEvent *)local_15c);
                local_15c[0] = &PTR___cxa_pure_virtual_086c85f0;
              }
            }
            else {
              *(int *)(pCVar3 + 0x10) = iVar1;
            }
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_160);
          local_15c[0] = *(undefined ***)(this + 0x100);
        } while (local_160 != local_15c[0]);
      }
    }
  }
  return;
}


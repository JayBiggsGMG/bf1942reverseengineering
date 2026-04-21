// Original: assignGhostId
// Cleaned: assignGhostId
// Address: 0x0814D840


/* dice::bf::GhostManager::assignGhostId() */

ushort __thiscall dice::bf::GhostManager::assignGhostId(GhostManager *this)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  ushort local_16e [9];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  if (this[0x78] == (GhostManager)0x0) {
    this[0x78] = (GhostManager)0x1;
    local_16e[0] = 0;
    do {
      puVar3 = *(ushort **)(this + 0x68);
      if (puVar3 == (ushort *)(*(int *)(this + 0x70) + -2)) {
        std::deque<unsigned_short,std::allocator<unsigned_short>>::_M_push_back_aux
                  ((deque<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x50),local_16e);
      }
      else {
        if (puVar3 != (ushort *)0x0) {
          *puVar3 = local_16e[0];
        }
        *(int *)(this + 0x68) = *(int *)(this + 0x68) + 2;
      }
      local_16e[0] = local_16e[0] + 1;
    } while (local_16e[0] < 0x3ff);
  }
  puVar3 = *(ushort **)(this + 0x58);
  if (*(ushort **)(this + 0x68) == puVar3) {
    ref2::formatString((ref2 *)local_2c,"Out of ghost ids",puVar3,puVar3);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      puVar3 = *(ushort **)(this + 0x58);
    }
    else {
      puVar3 = *(ushort **)(this + 0x58);
    }
  }
  local_16e[0] = *puVar3;
  if (*(int *)(this + 0x58) == *(int *)(this + 0x60) + -2) {
    std::deque<unsigned_short,std::allocator<unsigned_short>>::_M_pop_front_aux
              ((deque<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x50));
  }
  else {
    *(int *)(this + 0x58) = *(int *)(this + 0x58) + 2;
  }
  return local_16e[0];
}


// Original: addNeighbour
// Cleaned: addNeighbour
// Address: 0x08645590


/* dice::bf::ai::AIStrategicArea::addNeighbour(dice::bf::ai::AIStrategicObject*) */

void __thiscall
dice::bf::ai::AIStrategicArea::addNeighbour(AIStrategicArea *this,AIStrategicObject *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  iVar2 = *(int *)(this + 0x118);
  iVar3 = *(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2;
  uVar1 = iVar3 + 1;
  local_18 = 0;
  if (uVar1 < (uint)(*(int *)(this + 0x11c) - iVar2 >> 2)) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    erase(local_14,(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 0x118),iVar2 + uVar1 * 4,*(undefined4 *)(this + 0x11c));
  }
  else {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 0x118),*(undefined4 *)(this + 0x11c),
                   uVar1 - (*(int *)(this + 0x11c) - iVar2 >> 2),&local_18);
  }
  *(AIStrategicObject **)(iVar3 * 4 + *(int *)(this + 0x118)) = param_1;
  return;
}


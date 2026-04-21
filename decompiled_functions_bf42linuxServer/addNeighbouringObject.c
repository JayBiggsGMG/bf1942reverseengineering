// Original: addNeighbouringObject
// Cleaned: addNeighbouringObject
// Address: 0x086456E0


/* dice::bf::ai::AIStrategicArea::addNeighbouringObject(dice::bf::ai::AIStrategicObject*) */

void __thiscall
dice::bf::ai::AIStrategicArea::addNeighbouringObject
          (AIStrategicArea *this,AIStrategicObject *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  iVar2 = *(int *)(this + 0x124);
  iVar3 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  uVar1 = iVar3 + 1;
  local_18 = 0;
  if (uVar1 < (uint)(*(int *)(this + 0x128) - iVar2 >> 2)) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    erase(local_14,(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 0x124),iVar2 + uVar1 * 4,*(undefined4 *)(this + 0x128));
  }
  else {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 0x124),*(undefined4 *)(this + 0x128),
                   uVar1 - (*(int *)(this + 0x128) - iVar2 >> 2),&local_18);
  }
  *(AIStrategicObject **)(iVar3 * 4 + *(int *)(this + 0x124)) = param_1;
  return;
}


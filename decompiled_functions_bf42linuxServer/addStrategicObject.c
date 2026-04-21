// Original: addStrategicObject
// Cleaned: addStrategicObject
// Address: 0x0864D230


/* dice::bf::ai::AIStrategicObjectManager::addStrategicObject(dice::bf::ai::AIStrategicObject*) */

int __thiscall
dice::bf::ai::AIStrategicObjectManager::addStrategicObject
          (AIStrategicObjectManager *this,AIStrategicObject *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *pvVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  iVar2 = *(int *)(this + 4);
  iVar5 = *(int *)(this + 8) - *(int *)(this + 4) >> 2;
  uVar1 = iVar5 + 1;
  local_18 = 0;
  if (uVar1 < (uint)(*(int *)(this + 8) - iVar2 >> 2)) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    erase(local_14,(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 4),iVar2 + uVar1 * 4,*(undefined4 *)(this + 8));
  }
  else {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 4),*(undefined4 *)(this + 8),uVar1 - (*(int *)(this + 8) - iVar2 >> 2)
                   ,&local_18);
  }
  *(AIStrategicObject **)(iVar5 * 4 + *(int *)(this + 4)) = param_1;
  *(int *)(param_1 + 0xec) = iVar5;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  for (local_20 = 0;
      local_20 < (uint)((*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) * -0x55555555);
      local_20 = local_20 + 1) {
    uVar1 = iVar5 + 1;
    pvVar4 = (vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
              *)(*(int *)(this + 0x10) + local_30);
    local_1c = 0;
    iVar2 = *(int *)(pvVar4 + 4);
    uVar3 = iVar2 - *(int *)pvVar4 >> 2;
    if (uVar1 < uVar3) {
      std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
      ::erase(local_14,pvVar4,*(int *)pvVar4 + uVar1 * 4,iVar2);
    }
    else {
      std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
      ::_M_fill_insert(pvVar4,iVar2,uVar1 - uVar3,&local_1c);
    }
    if (local_20 == *(uint *)(param_1 + 0xf8)) {
      *(AIStrategicObject **)(iVar5 * 4 + *(int *)(local_2c + *(int *)(this + 0x10))) = param_1;
    }
    else {
      *(undefined4 *)(iVar5 * 4 + *(int *)(local_28 + *(int *)(this + 0x10))) = 0;
    }
    local_28 = local_28 + 0xc;
    local_30 = local_30 + 0xc;
    local_2c = local_2c + 0xc;
  }
  return iVar5;
}


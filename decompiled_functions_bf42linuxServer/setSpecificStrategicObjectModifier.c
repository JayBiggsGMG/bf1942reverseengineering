// Original: setSpecificStrategicObjectModifier
// Cleaned: setSpecificStrategicObjectModifier
// Address: 0x08641080


/* dice::bf::ai::Strategy::setSpecificStrategicObjectModifier(int, float) */

void __thiscall
dice::bf::ai::Strategy::setSpecificStrategicObjectModifier(Strategy *this,int param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  iVar3 = *(int *)(this + 400) - *(int *)(this + 0x18c) >> 2;
  if (param_1 < 0) {
    return;
  }
  if (iVar3 <= param_1) {
    uVar4 = param_1 + 1;
    local_18 = 0;
    if (uVar4 < (uint)(*(int *)(this + 400) - *(int *)(this + 0x18c) >> 2)) {
      std::vector<int,std::allocator<int>>::erase
                (local_14,(vector<int,std::allocator<int>> *)(this + 0x18c),
                 uVar4 * 4 + *(int *)(this + 0x18c),*(undefined4 *)(this + 400));
    }
    else {
      std::vector<int,std::allocator<int>>::_M_fill_insert
                ((vector<int,std::allocator<int>> *)(this + 0x18c),*(undefined4 *)(this + 400),
                 uVar4 - iVar3,&local_18);
    }
    if (iVar3 < param_1) {
      iVar2 = *(int *)(this + 0x18c);
      puVar1 = (undefined4 *)(iVar2 + iVar3 * 4);
      do {
        *puVar1 = 1;
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 1;
      } while (iVar3 < param_1);
      goto LAB_0864110f;
    }
  }
  iVar2 = *(int *)(this + 0x18c);
LAB_0864110f:
  *(int *)(iVar2 + param_1 * 4) = (int)ROUND(param_2);
  return;
}


// Original: addStrategy
// Cleaned: addStrategy
// Address: 0x086376B0


/* dice::bf::ai::SAI::addStrategy(dice::bf::ai::Strategy*) */

void __thiscall dice::bf::ai::SAI::addStrategy(SAI *this,Strategy *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  Strategy *local_1c;
  
  local_2c = 0;
  local_1c = param_1;
  local_28 = 0;
  local_24 = 0;
  local_20 = 1;
  puVar1 = *(undefined4 **)(this + 0xf8);
  if (puVar1 == *(undefined4 **)(this + 0xfc)) {
    std::vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::
    _M_insert_aux((vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
                   *)(this + 0xf4),*(undefined4 *)(this + 0xf8),&local_2c,puVar1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[4] = param_1;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 1;
      iVar2 = *(int *)(this + 0xf8);
    }
    *(int *)(this + 0xf8) = iVar2 + 0x14;
  }
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0xf4);
  return;
}


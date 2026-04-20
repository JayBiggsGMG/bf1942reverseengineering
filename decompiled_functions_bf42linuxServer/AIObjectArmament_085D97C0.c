// Original: AIObjectArmament
// Cleaned: AIObjectArmament
// Address: 0x085D97C0


/* dice::bf::ai::AIObjectArmament::AIObjectArmament(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplateArmament*) */

void __thiscall
dice::bf::ai::AIObjectArmament::AIObjectArmament
          (AIObjectArmament *this,AIObject *param_1,AITemplateArmament *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_34;
  undefined1 local_30 [32];
  
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectArmament_0870e648;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(AITemplateArmament **)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<unsigned_int>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0x1c) = puVar1;
  *(undefined4 *)(this + 0x20) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
  *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
  local_34 = 0;
  *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
  uVar2 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
  if (uVar2 < 9) {
    std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::_M_fill_insert
              ((vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> *)(this + 8),
               *(undefined4 *)(this + 0xc),8 - uVar2,&local_34);
  }
  else {
    std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::erase
              (local_30,(vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> *)
                        (this + 8),*(int *)(this + 8) + 0x20,*(undefined4 *)(this + 0xc));
  }
  for (uVar2 = 0; uVar2 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2); uVar2 = uVar2 + 1)
  {
    *(undefined4 *)(*(int *)(this + 8) + uVar2 * 4) = 0;
  }
  return;
}


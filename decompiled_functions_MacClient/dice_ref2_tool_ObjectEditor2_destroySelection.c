/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::destroySelection
 * Entry: 001dbcf4
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::destroySelection() */

void __thiscall dice::ref2::tool::ObjectEditor2::destroySelection(ObjectEditor2 *this)

{
  ObjectEditor2 *pOVar1;
  ObjectEditor2 *pOVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  ObjectEditor2 *local_78 [2];
  uint *local_70;
  uint local_6c;
  uint *local_68;
  uint local_64;
  uint *local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  uint *local_50;
  uint local_4c;
  int local_48 [18];
  
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  if (*(ulong *)(this + 0x14) != 0) {
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::reallocate_copy
              ((__bitvec_deleter<std::allocator<__bool8>> *)local_48,*(ulong *)(this + 0x14));
  }
  pOVar1 = *(ObjectEditor2 **)(this + 0x1c);
  uVar8 = 0;
  do {
    if (pOVar1 == this + 0x18) {
      uVar8 = 0;
      for (pOVar1 = *(ObjectEditor2 **)(this + 0x1c); pOVar1 != this + 0x18;
          pOVar1 = *(ObjectEditor2 **)(pOVar1 + 4)) {
        local_50 = (uint *)(local_48[0] + (uVar8 >> 3 & 0x1ffffffc));
        local_4c = 1 << (uVar8 & 0x1f);
        if ((*local_50 & local_4c) == 0) {
          (**(code **)(**(int **)(pOVar1 + 8) + 0x10))();
        }
        uVar8 = uVar8 + 1;
      }
      local_78[0] = this + 0x18;
      local_7c = *(undefined4 *)(this + 0x1c);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_80,this + 0x14,&local_7c,local_78);
      Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
                ((__bitvec_deleter<std::allocator<__bool8>> *)local_48);
      return;
    }
    uVar5 = uVar8 >> 3 & 0x1ffffffc;
    local_70 = (uint *)(local_48[0] + uVar5);
    uVar4 = 1 << (uVar8 & 0x1f);
    *local_70 = *(uint *)(uVar5 + local_48[0]) & ~uVar4;
    local_6c = uVar4;
    for (pOVar2 = *(ObjectEditor2 **)(this + 0x1c); pOVar2 != this + 0x18;
        pOVar2 = *(ObjectEditor2 **)(pOVar2 + 4)) {
      if (pOVar2 != pOVar1) {
        piVar3 = *(int **)(pOVar1 + 8);
        if (piVar3 == *(int **)(pOVar2 + 8)) {
          local_68 = (uint *)(local_48[0] + uVar5);
          *local_68 = *(uint *)(uVar5 + local_48[0]) | uVar4;
          local_64 = uVar4;
          break;
        }
        iVar6 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        iVar7 = (**(code **)(**(int **)(pOVar2 + 8) + 8))(*(int **)(pOVar2 + 8),&DAT_0000c378);
        do {
          if ((iVar6 == 0) || (iVar7 == 0)) goto LAB_001dbe30;
          iVar6 = *(int *)(iVar6 + 0x50);
        } while (iVar6 != iVar7);
        local_60 = (uint *)(local_48[0] + uVar5);
        *local_60 = *(uint *)(uVar5 + local_48[0]) | uVar4;
        local_5c = uVar4;
LAB_001dbe30:
        local_58 = local_48[0] + uVar5;
        local_54 = uVar4;
        if ((*(uint *)(uVar5 + local_48[0]) & uVar4) != 0) break;
      }
    }
    pOVar1 = *(ObjectEditor2 **)(pOVar1 + 4);
    uVar8 = uVar8 + 1;
  } while( true );
}



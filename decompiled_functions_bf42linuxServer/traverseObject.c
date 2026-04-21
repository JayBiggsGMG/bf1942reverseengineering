// Original: traverseObject
// Cleaned: traverseObject
// Address: 0x085D9EA0


/* dice::bf::ai::AIObjectArmament::traverseObject(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectArmament::traverseObject(AIObjectArmament *this,IObject *param_1)

{
  void *__dest;
  void *__src;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *__src_00;
  int iVar5;
  Weapon **__dest_00;
  vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> *pvVar6;
  undefined4 *local_184;
  undefined4 local_180 [80];
  undefined1 local_40 [20];
  Weapon **local_2c;
  Weapon **local_28;
  Weapon **local_24;
  
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_ICompositeObject);
  if (iVar1 != 0) {
    pvVar6 = (vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> *)(this + 8);
    __dest_00 = (Weapon **)0x0;
    __src_00 = *(void **)(this + 8);
    iVar1 = *(int *)(this + 0xc);
    iVar5 = iVar1 - (int)__src_00 >> 2;
    local_2c = (Weapon **)0x0;
    local_28 = (Weapon **)0x0;
    local_24 = (Weapon **)0x0;
    if (iVar5 != 0) {
      __dest_00 = (Weapon **)std::__default_alloc_template<true,0>::allocate(iVar5 * 4);
      iVar1 = *(int *)(this + 0xc);
      __src_00 = *(void **)(this + 8);
    }
    local_24 = __dest_00 + iVar5;
    local_2c = __dest_00;
    local_28 = __dest_00;
    memmove(__dest_00,__src_00,iVar1 - (int)__src_00);
    __dest = *(void **)(this + 8);
    __src = *(void **)(this + 0xc);
    local_28 = (Weapon **)((iVar1 - (int)__src_00) + (int)__dest_00);
    memmove(__dest,__src,0);
    *(uint *)(this + 0xc) = *(int *)(this + 0xc) - ((int)__src - (int)__dest & 0xfffffffcU);
    uVar4 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
    local_180[0] = 0;
    if (uVar4 < 9) {
      std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::_M_fill_insert
                (pvVar6,*(undefined4 *)(this + 0xc),8 - uVar4,local_180);
    }
    else {
      std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::erase
                (local_40,pvVar6,*(int *)(this + 8) + 0x20,*(undefined4 *)(this + 0xc));
    }
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))
                              (param_1,ref2::world::IID_IPlayerControlObject,this,this);
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x58))(piVar2);
    for (local_184 = (undefined4 *)*puVar3; local_184 != (undefined4 *)puVar3[1];
        local_184 = local_184 + 1) {
      piVar2 = (int *)(**(code **)(*(int *)*local_184 + 0x28))
                                ((int *)*local_184,IID_IWeapon,IID_IWeapon,pvVar6);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x24))(piVar2);
        pvVar6 = *(vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> **)
                  (piVar2[3] + 0x40);
        iVar1 = getWeaponIdFromActivationId(this,(int)pvVar6,*(int *)(piVar2[3] + 0x44));
        *(int **)(iVar1 * 4 + *(int *)(this + 8)) = piVar2;
      }
    }
    std::__simple_alloc<dice::bf::ai::Weapon*,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,(int)local_24 - (int)local_2c >> 2);
  }
  return;
}


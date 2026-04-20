/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::traverseObject
 * Entry: 00657f54
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::traverseObject(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectArmament::traverseObject(AIObjectArmament *this,IObject *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  if (iVar1 != 0) {
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_40 = (uint)local_40._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
              (&local_34,(ulonglong)*(uint *)(this + 8),
               (ulonglong)*(uint *)(this + 8) + ((ulonglong)*(uint *)(this + 0xc) & 0x3fffffff) * 4,
               local_40);
    *(undefined4 *)(this + 0xc) = 0;
    local_38 = 0;
    uVar4 = (ulonglong)*(uint *)(this + 0xc);
    if (uVar4 < 8) {
      local_3c = local_3c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                ((longlong)(int)this + 8,8 - uVar4,&local_38,local_3c);
    }
    else if (8 < uVar4) {
      *(undefined4 *)(this + 0xc) = 8;
    }
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))();
    puVar5 = (undefined4 *)*piVar2;
    while( true ) {
      if (puVar5 == (undefined4 *)(*piVar2 + piVar2[1] * 4)) break;
      piVar3 = (int *)(**(code **)(*(int *)*puVar5 + 0x20))
                                ((int *)*puVar5,&DAT_00986f74,&DAT_00986f74);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x24))();
        iVar1 = getWeaponIdFromActivationId
                          (this,*(int *)(piVar3[3] + 0x40),*(int *)(piVar3[3] + 0x44));
        *(int **)(*(int *)(this + 8) + iVar1 * 4) = piVar3;
      }
      puVar5 = puVar5 + 1;
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_34);
  }
  return;
}



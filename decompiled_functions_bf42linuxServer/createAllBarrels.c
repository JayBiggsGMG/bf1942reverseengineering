// Original: createAllBarrels
// Cleaned: createAllBarrels
// Address: 0x08293840


/* dice::ref2::world::FireArms::createAllBarrels() */

void __thiscall dice::ref2::world::FireArms::createAllBarrels(FireArms *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint unaff_ESI;
  undefined4 *puVar5;
  int local_b4;
  uint local_ac;
  int *local_a0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_9c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_8c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_7c [16];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = *(int *)(this + 0x4c);
  if (*(int *)(this + 0x1b4) - *(int *)(this + 0x1b0) >> 2 == 0) {
    local_b4 = 0;
    local_ac = 0;
    while (local_ac < (uint)((*(int *)(iVar1 + 0x214) - *(int *)(iVar1 + 0x210) >> 2) * -0x55555555)
          ) {
      local_a0 = (int *)(**(code **)(**(int **)(this + 0x1a4) + 0x2c))(*(int **)(this + 0x1a4));
      if (local_a0 != (int *)0x0) {
        puVar3 = *(undefined4 **)(this + 0x1b4);
        if (puVar3 == *(undefined4 **)(this + 0x1b8)) {
          iVar2 = std::
                  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                  _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                                 *)(this + 0x1b0),*(undefined4 *)(this + 0x1b4),&local_a0,puVar3);
        }
        else {
          iVar2 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = local_a0;
            iVar2 = *(int *)(this + 0x1b4);
          }
          iVar2 = iVar2 + 4;
          *(int *)(this + 0x1b4) = iVar2;
        }
        piVar4 = (int *)0x0;
        if (local_a0 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*local_a0 + 8))(local_a0,IID_IPlayerObject,iVar2,iVar2);
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*(int *)this + 0x80))(this,piVar4,unaff_ESI,unaff_ESI);
          if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
            local_6c = 0x3f800000;
            local_68 = 0;
            local_64 = 0;
            local_60 = 0;
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_7c,0.0,1.0,0.0,0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_8c,0.0,0.0,1.0,0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_9c,0.0,0.0,0.0,1.0);
            BaseMatrix4<float>::set
                      ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                       (BaseVector4 *)&local_6c,(BaseVector4 *)local_7c,(BaseVector4 *)local_8c,
                       (BaseVector4 *)local_9c);
            BaseMatrix4<float>::getIdentity()::identity = '\x01';
          }
          puVar3 = &BaseMatrix4<float>::getIdentity()::identity;
          puVar5 = local_5c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar3 = (undefined4 *)(local_b4 + *(int *)(iVar1 + 0x210));
          local_2c = *puVar3;
          local_28 = puVar3[1];
          local_24 = puVar3[2];
          (**(code **)(*piVar4 + 0x78))(piVar4,local_5c,local_24,local_24);
          (**(code **)(*piVar4 + 0x14))(piVar4);
        }
      }
      local_b4 = local_b4 + 0xc;
      unaff_ESI = local_ac + 1;
      local_ac = unaff_ESI;
    }
  }
  return;
}


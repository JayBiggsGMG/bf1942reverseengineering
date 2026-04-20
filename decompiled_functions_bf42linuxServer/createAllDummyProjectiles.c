// Original: createAllDummyProjectiles
// Cleaned: createAllDummyProjectiles
// Address: 0x082933F0


/* dice::ref2::world::FireArms::createAllDummyProjectiles() */

void __thiscall dice::ref2::world::FireArms::createAllDummyProjectiles(FireArms *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *unaff_ESI;
  undefined4 *puVar6;
  int local_bc;
  int *local_b8;
  uint local_b4;
  int *local_a4;
  int *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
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
  
  iVar2 = *(int *)(this + 0x4c);
  if (*(int *)(this + 0x1c0) - *(int *)(this + 0x1bc) >> 2 == 0) {
    iVar1 = *(int *)(iVar2 + 0x210);
    if ((*(int *)(iVar2 + 0x214) - iVar1 >> 2) * -0x55555555 == 0) {
      local_a4 = (int *)(**(code **)(**(int **)(this + 0x1a0) + 0x2c))(*(int **)(this + 0x1a0));
      if (local_a4 != (int *)0x0) {
        puVar4 = *(undefined4 **)(this + 0x1c0);
        if (puVar4 == *(undefined4 **)(this + 0x1c4)) {
          iVar2 = std::
                  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                  _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                                 *)(this + 0x1bc),*(undefined4 *)(this + 0x1c0),&local_a4,puVar4);
        }
        else {
          iVar2 = 0;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = local_a4;
            iVar2 = *(int *)(this + 0x1c0);
          }
          iVar2 = iVar2 + 4;
          *(int *)(this + 0x1c0) = iVar2;
        }
        local_b8 = (int *)0x0;
        if (local_a4 != (int *)0x0) {
          local_b8 = (int *)(**(code **)(*local_a4 + 8))(local_a4,IID_IPlayerObject,iVar2,iVar2);
        }
        if (local_b8 != (int *)0x0) {
          uVar3 = (**(code **)(*(int *)this + 0x80))(this,local_b8,iVar1,iVar1);
          if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
            local_9c = 0x3f800000;
            local_98 = 0;
            local_94 = 0;
            local_90 = 0;
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_8c,0.0,1.0,0.0,0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_7c,0.0,0.0,1.0,0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_6c,0.0,0.0,0.0,
                       1.0);
            uVar3 = BaseMatrix4<float>::set
                              ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                               (BaseVector4 *)&local_9c,(BaseVector4 *)local_8c,
                               (BaseVector4 *)local_7c,(BaseVector4 *)&local_6c);
            BaseMatrix4<float>::getIdentity()::identity = '\x01';
          }
          puVar4 = &BaseMatrix4<float>::getIdentity()::identity;
          puVar6 = local_5c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar6 = puVar6 + 1;
          }
          (**(code **)(*local_b8 + 0x78))(local_b8,local_5c,uVar3,uVar3);
          (**(code **)(*local_b8 + 0x14))(local_b8);
          (**(code **)(*local_b8 + 0x2c))(local_b8,2,0);
        }
      }
    }
    else {
      local_bc = 0;
      for (local_b4 = 0; local_b4 < (uint)((*(int *)(iVar2 + 0x214) - iVar1 >> 2) * -0x55555555);
          local_b4 = local_b4 + 1) {
        local_a0 = (int *)(**(code **)(**(int **)(this + 0x1a0) + 0x2c))(*(int **)(this + 0x1a0));
        if (local_a0 != (int *)0x0) {
          puVar4 = *(undefined4 **)(this + 0x1c0);
          if (puVar4 == *(undefined4 **)(this + 0x1c4)) {
            iVar1 = std::
                    vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    ::_M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                                     *)(this + 0x1bc),*(undefined4 *)(this + 0x1c0),&local_a0,puVar4
                                   );
          }
          else {
            iVar1 = 0;
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = local_a0;
              iVar1 = *(int *)(this + 0x1c0);
            }
            iVar1 = iVar1 + 4;
            *(int *)(this + 0x1c0) = iVar1;
          }
          piVar5 = (int *)0x0;
          if (local_a0 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*local_a0 + 8))(local_a0,IID_IPlayerObject,iVar1,iVar1);
          }
          if (piVar5 != (int *)0x0) {
            (**(code **)(*(int *)this + 0x80))(this,piVar5,unaff_ESI,unaff_ESI);
            if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
              local_6c = 0x3f800000;
              local_68 = 0;
              local_64 = 0;
              local_60 = 0;
              BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_7c,0.0,1.0,0.0,0.0);
              BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_8c,0.0,0.0,1.0,0.0);
              BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_9c,0.0,0.0,
                         0.0,1.0);
              BaseMatrix4<float>::set
                        ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                         (BaseVector4 *)&local_6c,(BaseVector4 *)local_7c,(BaseVector4 *)local_8c,
                         (BaseVector4 *)&local_9c);
              BaseMatrix4<float>::getIdentity()::identity = '\x01';
            }
            unaff_ESI = &BaseMatrix4<float>::getIdentity()::identity;
            puVar4 = local_5c;
            for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar4 = *unaff_ESI;
              unaff_ESI = unaff_ESI + 1;
              puVar4 = puVar4 + 1;
            }
            puVar4 = (undefined4 *)(local_bc + *(int *)(iVar2 + 0x210));
            local_2c = *puVar4;
            local_28 = puVar4[1];
            local_24 = puVar4[2];
            (**(code **)(*piVar5 + 0x78))(piVar5,local_5c,puVar4,puVar4);
            (**(code **)(*piVar5 + 0x14))(piVar5);
            (**(code **)(*piVar5 + 0x2c))(piVar5,2,0);
          }
        }
        local_bc = local_bc + 0xc;
        iVar1 = *(int *)(iVar2 + 0x210);
      }
    }
  }
  return;
}


// Original: SupplyDepot
// Cleaned: SupplyDepot
// Address: 0x0832A100


/* dice::ref2::world::SupplyDepot::SupplyDepot(dice::ref2::world::SupplyDepotTemplate const*) */

void __thiscall
dice::ref2::world::SupplyDepot::SupplyDepot(SupplyDepot *this,SupplyDepotTemplate *param_1)

{
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 local_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [32];
  
  pvVar1 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x140);
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ed4a8;
  *(SupplyDepotTemplate **)(this + 0x104) = param_1;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ed594;
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)(this + 0x10c),(vector *)(param_1 + 0x150));
  uVar8 = *(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2;
  uVar4 = *(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2;
  local_34 = 0;
  if (uVar8 < uVar4) {
    std::vector<int,std::allocator<int>>::erase
              (local_30,(vector<int,std::allocator<int>> *)(this + 0x118),
               *(int *)(this + 0x118) + uVar8 * 4,*(undefined4 *)(this + 0x11c));
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x118),*(undefined4 *)(this + 0x11c),
               uVar8 - uVar4,&local_34);
  }
  uVar8 = *(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2;
  uVar4 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  local_38 = 0;
  if (uVar8 < uVar4) {
    std::vector<float,std::allocator<float>>::erase
              (local_30,(vector<float,std::allocator<float>> *)(this + 0x124),
               *(int *)(this + 0x124) + uVar8 * 4,*(undefined4 *)(this + 0x128));
  }
  else {
    std::vector<float,std::allocator<float>>::_M_fill_insert
              ((vector<float,std::allocator<float>> *)(this + 0x124),*(undefined4 *)(this + 0x128),
               uVar8 - uVar4,&local_38);
  }
  for (uVar4 = 0; uVar4 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2);
      uVar4 = uVar4 + 1) {
    *(undefined4 *)(uVar4 * 4 + *(int *)(this + 0x124)) = 0;
  }
  local_54 = (undefined4)(longlong)ROUND(*(float *)(*(int *)(this + 0x104) + 0x194));
  *(undefined4 *)(this + 0x130) = local_54;
  uVar4 = 0;
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)(this + 0x134),
             (vector *)(*(int *)(this + 0x104) + 0x1ac));
  do {
    uVar3 = bf::IID_IGameServer;
    uVar8 = *(int *)(this + 0x138) - *(int *)(this + 0x134) >> 2;
    if (uVar8 <= uVar4) {
      fVar2 = *(float *)(param_1 + 0x18c);
      this[0x152] = (SupplyDepot)
                    ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                           (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40);
      this[0x150] = (SupplyDepot)(uVar8 != 0);
      iVar7 = (**(code **)(*bf::game + 8))(bf::game,uVar3,pvVar1,pvVar1);
      if (iVar7 != 0) {
        iVar7 = rand();
        *(float *)(this + 0x154) = (float)(iVar7 % (int)ROUND(g_simulationFps)) / g_simulationFps;
        BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
                  ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,2);
      }
      return;
    }
    iVar7 = *(int *)(this + 0x104);
    piVar5 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                              (objectTemplateManager,uVar4 * 4 + *(int *)(iVar7 + 0x1a0),iVar7,iVar7
                              );
    if (piVar5 == (int *)0x0) {
      puVar9 = *(undefined4 **)(this + 0x144);
      local_40 = 0xffffffff;
      if (puVar9 == *(undefined4 **)(this + 0x148)) {
        puVar6 = &local_40;
        goto LAB_0832a375;
      }
      iVar7 = 0;
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0xffffffff;
        goto LAB_0832a365;
      }
LAB_0832a368:
      *(int *)(this + 0x144) = iVar7 + 4;
    }
    else {
      local_3c = (**(code **)(*piVar5 + 0x1c))(piVar5);
      puVar9 = *(undefined4 **)(this + 0x144);
      if (puVar9 != *(undefined4 **)(this + 0x148)) {
        iVar7 = 0;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = local_3c;
LAB_0832a365:
          iVar7 = *(int *)(this + 0x144);
        }
        goto LAB_0832a368;
      }
      puVar6 = &local_3c;
LAB_0832a375:
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                (pvVar1,*(undefined4 *)(this + 0x144),puVar6,puVar9);
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


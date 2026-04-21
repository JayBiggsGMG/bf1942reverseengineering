// Original: SupplyDepot
// Cleaned: SupplyDepot
// Address: 0x08329D60


/* dice::ref2::world::SupplyDepot::SupplyDepot(dice::ref2::world::SupplyDepotTemplate const*) */

void __thiscall
dice::ref2::world::SupplyDepot::SupplyDepot(SupplyDepot *this,SupplyDepotTemplate *param_1)

{
  void *pvVar1;
  float fVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [8];
  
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
  uVar9 = *(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2;
  uVar5 = *(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2;
  local_30[0] = 0;
  if (uVar9 < uVar5) {
    pvVar3 = *(void **)(this + 0x11c);
    pvVar1 = (void *)(*(int *)(this + 0x118) + uVar9 * 4);
    memmove(pvVar1,pvVar3,0);
    *(uint *)(this + 0x11c) = *(int *)(this + 0x11c) - ((int)pvVar3 - (int)pvVar1 & 0xfffffffcU);
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x118),*(undefined4 *)(this + 0x11c),
               uVar9 - uVar5,local_30);
  }
  uVar9 = *(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2;
  uVar5 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  local_34 = 0;
  if (uVar9 < uVar5) {
    pvVar3 = *(void **)(this + 0x128);
    pvVar1 = (void *)(*(int *)(this + 0x124) + uVar9 * 4);
    memmove(pvVar1,pvVar3,0);
    *(uint *)(this + 0x128) = *(int *)(this + 0x128) - ((int)pvVar3 - (int)pvVar1 & 0xfffffffcU);
  }
  else {
    std::vector<float,std::allocator<float>>::_M_fill_insert
              ((vector<float,std::allocator<float>> *)(this + 0x124),*(undefined4 *)(this + 0x128),
               uVar9 - uVar5,&local_34);
  }
  for (uVar5 = 0; uVar5 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2);
      uVar5 = uVar5 + 1) {
    *(undefined4 *)(uVar5 * 4 + *(int *)(this + 0x124)) = 0;
  }
  local_4c = (undefined4)(longlong)ROUND(*(float *)(*(int *)(this + 0x104) + 0x194));
  *(undefined4 *)(this + 0x130) = local_4c;
  uVar5 = 0;
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)(this + 0x134),
             (vector *)(*(int *)(this + 0x104) + 0x1ac));
  do {
    uVar4 = bf::IID_IGameServer;
    uVar9 = *(int *)(this + 0x138) - *(int *)(this + 0x134) >> 2;
    if (uVar9 <= uVar5) {
      fVar2 = *(float *)(param_1 + 0x18c);
      this[0x152] = (SupplyDepot)
                    ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                           (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40);
      this[0x150] = (SupplyDepot)(uVar9 != 0);
      iVar8 = (**(code **)(*bf::game + 8))(bf::game,uVar4,uVar5,uVar5);
      if (iVar8 != 0) {
        iVar8 = rand();
        *(float *)(this + 0x154) = (float)(iVar8 % (int)ROUND(g_simulationFps)) / g_simulationFps;
        BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
                  ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,2);
      }
      return;
    }
    iVar8 = *(int *)(this + 0x104);
    piVar6 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                              (objectTemplateManager,uVar5 * 4 + *(int *)(iVar8 + 0x1a0),iVar8,iVar8
                              );
    if (piVar6 == (int *)0x0) {
      puVar10 = *(undefined4 **)(this + 0x144);
      local_3c = 0xffffffff;
      if (puVar10 == *(undefined4 **)(this + 0x148)) {
        puVar7 = &local_3c;
        goto LAB_08329ff5;
      }
      iVar8 = 0;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 0xffffffff;
        goto LAB_08329fe5;
      }
LAB_08329fe8:
      *(int *)(this + 0x144) = iVar8 + 4;
    }
    else {
      local_38 = (**(code **)(*piVar6 + 0x1c))(piVar6);
      puVar10 = *(undefined4 **)(this + 0x144);
      if (puVar10 != *(undefined4 **)(this + 0x148)) {
        iVar8 = 0;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = local_38;
LAB_08329fe5:
          iVar8 = *(int *)(this + 0x144);
        }
        goto LAB_08329fe8;
      }
      puVar7 = &local_38;
LAB_08329ff5:
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x140),
                 *(undefined4 *)(this + 0x144),puVar7,puVar10);
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


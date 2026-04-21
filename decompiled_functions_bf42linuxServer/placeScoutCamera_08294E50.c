// Original: placeScoutCamera
// Cleaned: placeScoutCamera
// Address: 0x08294E50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::placeScoutCamera(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::FireArms::placeScoutCamera(FireArms *this,IPlayer *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  Projectile *pPVar4;
  Projectile *pPVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  IObjectTemplate *pIVar10;
  float local_178;
  undefined1 local_170 [4];
  undefined1 local_16c [4];
  undefined1 local_168 [4];
  int local_164;
  undefined1 local_160 [4];
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  ObjectFlagPredicator local_11c [16];
  undefined4 local_10c [8];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  BaseMatrix4 local_9c [140];
  
  iVar3 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameClient);
  if (iVar3 == 0) {
    pPVar5 = (Projectile *)0x0;
    if ((((*(int *)(this + 0x1d4) != -1) &&
         (pPVar4 = (Projectile *)
                   (**(code **)(*objectManager + 0x20))(objectManager,*(int *)(this + 0x1d4),0,0),
         pPVar5 = pPVar4, pPVar4 != (Projectile *)0x0)) &&
        (piVar6 = *(int **)(pPVar4 + 0x4c), piVar6 != (int *)0x0)) &&
       (pPVar5 = (Projectile *)(**(code **)(*piVar6 + 0xc))(piVar6),
       pPVar5 == CID_ProjectileTemplate)) {
      pPVar5 = (Projectile *)Projectile::detonate(pPVar4);
    }
    pIVar10 = *(IObjectTemplate **)(this + 0x194);
    pPVar4 = pPVar5;
    piVar6 = (int *)createProjectile(this,pIVar10);
    local_178 = _DAT_086747a8;
    if (piVar6 != (int *)0x0) {
      *(int *)(this + 0x1d4) = piVar6[0x12];
      puVar7 = (undefined4 *)(**(code **)(*(int *)this + 0x108))(this,pIVar10,pPVar5,pPVar4);
      puVar9 = local_10c;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      local_15c = local_178 * local_ec;
      local_158 = local_178 * local_e8;
      local_154 = local_178 * local_e4;
      local_14c = local_dc;
      local_148 = local_d8;
      local_144 = local_d4;
      (**(code **)(*piVar6 + 0x44))(piVar6,local_10c);
      local_13c = 0.0;
      local_138 = 0.0;
      local_134 = 0.0;
      local_12c = 0;
      local_128 = 0;
      local_124 = 0;
      ObjectFlagPredicator::ObjectFlagPredicator(local_11c,0x200);
      local_cc = local_ec + local_14c;
      local_c8 = local_e8 + local_148;
      local_c4 = local_e4 + local_144;
      local_bc = local_cc;
      local_b8 = local_c8;
      local_b4 = local_c4;
      (**(code **)(*objectManager + 0x48))
                (objectManager,&local_164,&local_13c,&local_12c,local_160,&local_cc,&local_15c,
                 local_11c);
      if (local_164 != 0) {
        local_cc = local_13c - local_14c;
        local_c8 = local_138 - local_148;
        local_c4 = local_134 - local_144;
        local_178 = SQRT(local_c8 * local_c8 + local_cc * local_cc + local_c4 * local_c4);
        local_bc = local_cc;
        local_b8 = local_c8;
        local_b4 = local_c4;
      }
      piVar8 = (int *)(**(code **)(*geom::terrainBase + 8))
                                (geom::terrainBase,geom::IID_IVectorCollider,local_164,local_164);
      if (piVar8 != (int *)0x0) {
        local_bc = 0.0;
        local_b8 = 0.0;
        local_b4 = 0.0;
        local_cc = 0.0;
        local_c8 = 0.0;
        local_c4 = 0.0;
        cVar2 = (**(code **)(*piVar8 + 0xc))
                          (piVar8,0,local_10c,&local_14c,&local_15c,&local_cc,&local_bc,local_170,
                           local_16c,local_168,
                           &vectorCollider(dice::ref2::Mat4_const&,dice::ref2::geom::IVectorCollider*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&)
                            ::iMaterial,local_11c);
        if (cVar2 != '\0') {
          local_cc = local_bc - local_14c;
          local_c8 = local_b8 - local_148;
          local_c4 = local_b4 - local_144;
          fVar1 = SQRT(local_c4 * local_c4 + local_cc * local_cc + local_c8 * local_c8);
          if (fVar1 < local_178) {
            local_13c = local_bc;
            local_138 = local_b8;
            local_134 = local_b4;
            local_178 = fVar1;
          }
        }
      }
      if (local_178 < _DAT_086747a8) {
        local_a8 = 1.0;
        local_d8 = _DAT_086644b4 + local_d8;
        local_ac = 0.0;
        local_a4 = 0.0;
        calcLookAtMatrix<float>
                  (local_9c,(BaseVector3 *)&local_dc,(BaseVector3 *)&local_13c,
                   (BaseVector3 *)&local_ac);
        (**(code **)(*piVar6 + 0x44))(piVar6,local_9c);
        local_a8 = local_138;
        local_ac = local_13c;
        local_a4 = local_134;
        piVar6[0x4d] = (int)local_13c;
        piVar6[0x4e] = (int)local_138;
        piVar6[0x4f] = (int)local_134;
        iVar3 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        piVar6[0x42] = iVar3;
        piVar6[0x4b] = *(int *)(param_1 + 0x7c);
        (**(code **)(*bf::game + 0x88))(bf::game,piVar6);
      }
    }
  }
  return;
}


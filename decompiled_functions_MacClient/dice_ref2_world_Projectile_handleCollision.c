/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::handleCollision
 * Entry: 0015c330
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0015c438) */
/* dice::ref2::world::Projectile::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined8 __thiscall
dice::ref2::world::Projectile::handleCollision
          (Projectile *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  int iVar11;
  IPlayerObject *pIVar12;
  float *pfVar13;
  undefined8 *puVar14;
  char cVar16;
  int iVar15;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  BaseMatrix4<float> aBStack_78 [120];
  
  iVar15 = *(int *)(this + 0x4c);
  if (this[0x115] == (Projectile)0x1) {
    uVar10 = 1;
  }
  else if (((param_1 == (IObject *)0x0) && (param_6 == 1)) && (*(char *)(iVar15 + 0x1fc) == '\0')) {
    uVar10 = 0;
  }
  else if (((param_1 == (IObject *)0x0) ||
           (iVar11 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar11 != 0x9493)) ||
          (param_1[0x255] == (IObject)0x0)) {
    if (*(int *)(iVar15 + 0xc0) != -1) {
      param_5 = *(int *)(iVar15 + 0xc0);
    }
    SimpleObject::handleCollision
              ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
    if (((param_1 == (IObject *)0x0) || (*(char *)(iVar15 + 0x1fb) == '\0')) ||
       (this[0x117] != (Projectile)0x0)) {
      if (((((param_1 != (IObject *)0x0) && (*(char *)(iVar15 + 0x1f8) != '\0')) ||
           (*(char *)(iVar15 + 0x1f7) != '\0')) || (*(char *)(iVar15 + 500) != '\0')) &&
         (this[0x115] == (Projectile)0x0)) {
        resetProjectile(this);
      }
    }
    else {
      pIVar12 = (IPlayerObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
      if (this != (Projectile *)0x0) {
        pfVar13 = (float *)(**(code **)(*(int *)this + 0x30))(this);
        fVar1 = pfVar13[2];
        fVar2 = *(float *)(param_4 + 8);
        fVar3 = pfVar13[1];
        fVar4 = *pfVar13;
        fVar5 = *(float *)param_4;
        fVar6 = *(float *)(param_4 + 4);
        pfVar13 = (float *)(**(code **)(*(int *)pIVar12 + 0x30))(pIVar12);
        fVar4 = (fVar4 + fVar5) - *pfVar13;
        fVar3 = (fVar3 + fVar6) - pfVar13[1];
        fVar5 = (fVar1 + fVar2) - pfVar13[2];
        (**(code **)(*(int *)this + 0xa4))(this,0);
        (**(code **)(*(int *)pIVar12 + 0x78))(pIVar12,this);
        puVar14 = (undefined8 *)(**(code **)(*(int *)pIVar12 + 0x38))(pIVar12);
        local_b8 = *puVar14;
        local_b0 = puVar14[1];
        local_a8 = puVar14[2];
        local_a0 = puVar14[3];
        local_98 = puVar14[4];
        local_90 = puVar14[5];
        local_88 = puVar14[6];
        local_80 = puVar14[7];
        BaseMatrix4<float>::BaseMatrix4(aBStack_78,(BaseMatrix4 *)&local_b8);
        BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_b8,(BaseMatrix4 *)aBStack_78);
        fVar1 = local_a8._0_4_ * fVar3;
        fVar2 = local_a0._0_4_ * fVar3;
        fVar3 = local_a8._4_4_ * fVar3;
        fVar6 = local_b8._4_4_ * fVar4;
        fVar7 = local_b0._0_4_ * fVar4;
        fVar4 = local_b8._0_4_ * fVar4;
        fVar9 = local_98._0_4_ * fVar5;
        fVar8 = local_98._4_4_ * fVar5;
        fVar5 = local_90._0_4_ * fVar5;
        local_b8 = 0x3f80000000000000;
        local_b0 = 0;
        local_a8 = 0x3f800000;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0x3f80000000000000;
        local_88 = CONCAT44(fVar9 + fVar4 + fVar1,fVar8 + fVar6 + fVar3);
        local_80 = CONCAT44(fVar5 + fVar7 + fVar2,0x3f800000);
        (**(code **)(*(int *)this + 0x70))(this,&local_b8);
        cVar16 = bf::isPhysicsDisabled(pIVar12);
        if (cVar16 != '\0') {
          bf::disablePhysics(this,1);
        }
        this[0x117] = (Projectile)0x1;
        *(IObject **)(this + 0x118) = param_1;
      }
    }
    if (((param_1 != (IObject *)0x0) &&
        (iVar11 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar11 == 0x9493)) &&
       (*(char *)(iVar15 + 399) == '\0')) {
      BFSoldier::projectileHit((BFSoldier *)param_1,*(int *)(this + 0x134));
    }
    if (((param_1 == (IObject *)0x0) || (*(int **)(param_1 + 0x4c) == (int *)0x0)) ||
       (iVar15 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar15 != 0x9493)) {
      if ((param_6 == 1) && (this[0x115] == (Projectile)0x0)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 0;
  }
  return uVar10;
}



// Original: handleCollision
// Cleaned: handleCollision
// Address: 0x08325EF0


/* dice::ref2::world::Projectile::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined4 __thiscall
dice::ref2::world::Projectile::handleCollision
          (Projectile *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  IPlayerObject *pIVar5;
  float *pfVar6;
  int in_ECX;
  int extraout_ECX;
  undefined4 uVar7;
  float *pfVar8;
  float local_cc [4];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c [4];
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar4 = *(int *)(this + 0x4c);
  if (this[0x10d] == (Projectile)0x1) {
LAB_0832602b:
    uVar7 = 1;
  }
  else {
    if (param_1 == (IObject *)0x0) {
      if ((param_6 != 1) || (in_ECX = iVar4, *(char *)(iVar4 + 0x1ac) != '\0')) goto LAB_08325f44;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
      in_ECX = extraout_ECX;
      if ((iVar2 != CID_BFSoldierTemplate) ||
         (in_ECX = extraout_ECX, param_1[0x245] == (IObject)0x0)) {
LAB_08325f44:
        if (*(float **)(iVar4 + 0x88) != (float *)0xffffffff) {
          param_5 = (int)*(float **)(iVar4 + 0x88);
        }
        iVar2 = param_6;
        SimpleObject::handleCollision
                  ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
        if (param_1 == (IObject *)0x0) {
LAB_08325fb5:
          if ((*(char *)(iVar4 + 0x1a7) != '\0') || (*(char *)(iVar4 + 0x1a4) != '\0')) {
LAB_08325fcd:
            if (this[0x10d] == (Projectile)0x0) {
              resetProjectile();
            }
          }
        }
        else {
          if ((*(char *)(iVar4 + 0x1ab) == '\0') || (this[0x10f] != (Projectile)0x0)) {
            if ((param_1 == (IObject *)0x0) || (*(char *)(iVar4 + 0x1a8) == '\0'))
            goto LAB_08325fb5;
            goto LAB_08325fcd;
          }
          param_5 = (int)IID_IPlayerObject;
          iVar2 = iVar4;
          in_ECX = iVar4;
          pIVar5 = (IPlayerObject *)
                   (**(code **)(*(int *)param_1 + 8))(param_1,IID_IPlayerObject,iVar4,iVar4);
          if (this != (Projectile *)0x0) {
            pfVar6 = (float *)(**(code **)(*(int *)this + 0x38))(this);
            local_4c = *pfVar6;
            local_48 = pfVar6[1];
            local_44 = pfVar6[2];
            local_3c = local_4c + *(float *)param_4;
            local_38 = local_48 + *(float *)(param_4 + 4);
            local_34 = local_44 + *(float *)(param_4 + 8);
            local_2c = local_3c;
            local_28 = local_38;
            local_24 = local_34;
            pfVar6 = (float *)(**(code **)(*(int *)pIVar5 + 0x38))(pIVar5);
            local_2c = local_2c - *pfVar6;
            local_28 = local_28 - pfVar6[1];
            local_24 = local_24 - pfVar6[2];
            (**(code **)(*(int *)this + 0xac))(this,0);
            (**(code **)(*(int *)pIVar5 + 0x80))(pIVar5,this);
            pfVar6 = (float *)(**(code **)(*(int *)pIVar5 + 0x40))(pIVar5);
            pfVar8 = local_8c;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *pfVar8 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              pfVar8 = pfVar8 + 1;
            }
            pfVar6 = local_8c;
            pfVar8 = local_cc;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *pfVar8 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              pfVar8 = pfVar8 + 1;
            }
            local_78 = local_b8;
            local_74 = local_a8;
            local_64 = local_a4;
            local_7c = local_cc[1];
            local_6c = local_cc[2];
            local_5c = -(local_cc[0] * local_9c + local_98 * local_cc[1] + local_94 * local_cc[2]);
            local_68 = local_b4;
            param_5 = (int)local_8c;
            local_58 = -(local_94 * local_b4 + local_b8 * local_98 + local_bc * local_9c);
            local_60 = 0;
            local_4c = local_2c;
            local_70 = 0;
            local_48 = local_28;
            local_54 = -(local_9c * local_ac + local_98 * local_a8 + local_94 * local_a4);
            local_cc[1] = local_cc[1] * local_28;
            local_44 = local_24;
            local_50 = 0x3f800000;
            local_8c[0] = 1.0;
            local_ac = local_2c * local_ac;
            local_a8 = local_28 * local_a8;
            local_28 = local_b4 * local_24 + local_bc * local_2c + local_b8 * local_28;
            local_2c = local_cc[2] * local_24 + local_cc[1] + local_cc[0] * local_2c;
            local_24 = local_ac + local_a8 + local_24 * local_a4;
            local_8c[1] = 0.0;
            local_8c[2] = 0.0;
            local_8c[3] = 0.0;
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_7c,0.0,1.0,0.0,
                       0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_6c,0.0,0.0,1.0,
                       0.0);
            BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,0.0,0.0,
                       1.0);
            local_5c = local_2c;
            local_58 = local_28;
            local_54 = local_24;
            (**(code **)(*(int *)this + 0x78))(this,param_5);
            iVar3 = bf::isPhysicsDisabled(pIVar5);
            if (SUB41(iVar3,0) != false) {
              param_5 = 1;
              in_ECX = iVar3;
              bf::disablePhysics((bf *)this,(IPlayerObject *)0x1,SUB41(iVar3,0));
              iVar2 = iVar3;
            }
            this[0x10f] = (Projectile)0x1;
            *(IObject **)(this + 0x110) = param_1;
          }
        }
        if (param_1 != (IObject *)0x0) {
          iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))
                            (*(int **)(param_1 + 0x4c),param_5,iVar2,in_ECX);
          if ((iVar3 == CID_BFSoldierTemplate) && (*(char *)(iVar4 + 0x14f) == '\0')) {
            param_5 = *(int *)(this + 300);
            in_ECX = iVar4;
            BFSoldier::projectileHit((BFSoldier *)param_1,param_5);
            iVar2 = iVar4;
          }
          if (((param_1 != (IObject *)0x0) &&
              (piVar1 = *(int **)(param_1 + 0x4c), piVar1 != (int *)0x0)) &&
             (iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,param_5,iVar2,in_ECX),
             iVar4 == CID_BFSoldierTemplate)) {
            return 0;
          }
        }
        if ((param_6 != 1) || (this[0x10d] != (Projectile)0x0)) goto LAB_0832602b;
      }
    }
    uVar7 = 0;
  }
  return uVar7;
}


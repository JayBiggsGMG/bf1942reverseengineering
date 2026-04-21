// Original: getPathfindingHeightAndNormal
// Cleaned: getPathfindingHeightAndNormal
// Address: 0x085ECB20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BFEnvironment::getPathfindingHeightAndNormal(dice::bf::ai::Bot*, float, float,
   float&, dice::ref2::Vec3&, float&) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getPathfindingHeightAndNormal
          (BFEnvironment *this,Bot *param_1,float param_2,float param_3,float *param_4,Vec3 *param_5
          ,float *param_6)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  world *this_00;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  IObject *pIVar9;
  longdouble lVar10;
  IObject *in_stack_ffffff1c;
  char local_b6;
  undefined1 local_ac [4];
  undefined1 local_a8 [4];
  undefined1 local_a4 [4];
  IObject *local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar8 = informationManager;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar4 = *piVar8 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar2 >> 0x10)) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = *(int **)(iVar4 + -8);
  }
  piVar7 = (int *)0x0;
  if (piVar8 != (int *)0xffffffdc) {
    piVar7 = (int *)piVar8[9];
  }
  lVar10 = (longdouble)(**(code **)(*piVar7 + 0x30))(piVar7);
  *param_6 = (float)lVar10;
  puVar3 = (undefined4 *)(**(code **)(*piVar8 + 0x1c))(piVar8);
  local_2c = *puVar3;
  local_28 = puVar3[1];
  local_24 = puVar3[2];
  bVar1 = *(byte *)((int)piVar8 + 6);
  iVar4 = (**(code **)(*piVar8 + 0x1c))(piVar8);
  local_48 = (float)lVar10 * _DAT_0867926c;
  local_78 = (float)lVar10 + *(float *)(iVar4 + 4);
  local_3c = param_2;
  local_6c = param_2 + 0.0;
  local_68 = local_48 + local_78;
  local_34 = param_3;
  local_64 = param_3 + 0.0;
  local_4c = 0;
  local_44 = 0;
  local_7c = param_2;
  local_74 = param_3;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_38 = local_78;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_7c,&local_5c,0xff00,0x3dcccccd);
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x174))(param_1);
  local_b6 = '\0';
  pIVar9 = *(IObject **)*piVar8;
  if (pIVar9 != (IObject *)*piVar8) {
    do {
      uVar2 = *(uint *)(pIVar9 + 8) & 0xffff;
      if ((uVar2 == 0) ||
         (iVar4 = *informationManager + uVar2 * 8,
         (uint)*(ushort *)(iVar4 + -2) != *(uint *)(pIVar9 + 8) >> 0x10)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + -8);
      }
      if (iVar4 != 0) {
        this_00 = (world *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(*(int **)(iVar4 + 0x20));
        piVar7 = (int *)ref2::world::getCollisionMesh
                                  (this_00,(IObject *)0x0,(IObject **)in_stack_ffffff1c);
        if ((piVar7 != (int *)0x0) &&
           (in_stack_ffffff1c = pIVar9,
           piVar7 = (int *)(**(code **)(*piVar7 + 8))
                                     (piVar7,ref2::geom::IID_IVectorCollider,pIVar9,pIVar9),
           piVar7 != (int *)0x0)) {
          local_8c = local_4c;
          local_88 = local_48;
          local_84 = local_44;
          local_9c = local_3c;
          local_98 = local_38;
          local_6c = 0.0;
          local_68 = 0.0;
          local_64 = 0.0;
          local_5c = 0.0;
          local_58 = 0.0;
          local_54 = 0.0;
          local_94 = local_34;
          local_a0 = (IObject *)0xffffffff;
          piVar6 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(*(int **)(iVar4 + 0x20));
          uVar5 = (**(code **)(*piVar6 + 0x40))(piVar6);
          in_stack_ffffff1c = (IObject *)&local_a0;
          local_b6 = (**(code **)(*piVar7 + 0xc))
                               (piVar7,0,uVar5,&local_9c,&local_8c,&local_5c,&local_6c,local_ac,
                                local_a8,local_a4);
          if ((local_b6 != '\0') && (((bVar1 & 0x40) != 0 || (local_a0 != (IObject *)0x6e)))) {
            (**(code **)(*IAIDebugRenderer::instance + 0xc))
                      (IAIDebugRenderer::instance,&local_6c,0x40000000,0xffffff,0x3d4ccccd);
            *param_4 = local_68;
            *(float *)param_5 = local_5c;
            *(float *)(param_5 + 4) = local_58;
            *(float *)(param_5 + 8) = local_54;
            break;
          }
        }
      }
      pIVar9 = *(IObject **)pIVar9;
    } while (pIVar9 != (IObject *)*piVar8);
  }
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  lVar10 = (longdouble)(**(code **)(*(int *)this + 0xac))(this,param_2,param_3,&local_9c);
  if ((local_b6 == '\0') || (*param_4 < (float)lVar10)) {
    *param_4 = (float)lVar10;
    *(float *)param_5 = local_9c;
    *(float *)(param_5 + 4) = local_98;
    *(float *)(param_5 + 8) = local_94;
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


// Original: traverseObjects
// Cleaned: traverseObjects
// Address: 0x085E4C90


/* dice::bf::ai::AITemplateArmament::traverseObjects(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AITemplateArmament::traverseObjects(AITemplateArmament *this,IObject *param_1)

{
  float fVar1;
  int iVar2;
  IObject *pIVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 extraout_ECX;
  longdouble lVar9;
  int *local_1a0;
  int *local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar7 = ref2::world::IID_IPlayerObject;
  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_IPlayerObject);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 8))
                      (param_1,ref2::world::IID_IPlayerControlObject,extraout_ECX,extraout_ECX);
    if (iVar2 != 0) {
      piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))
                                (param_1,ref2::world::IID_IPlayerControlObject,iVar2,iVar2);
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x58))(piVar4);
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      local_3c = 0.0;
      local_38 = 0.0;
      local_34 = 0.0;
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
      for (local_190 = (int *)*puVar5; local_190 != (int *)puVar5[1]; local_190 = local_190 + 1) {
        piVar4 = (int *)(**(code **)(*(int *)*local_190 + 0x28))
                                  ((int *)*local_190,IID_IWeapon,IID_IWeapon,piVar7);
        if ((piVar4 != (int *)0x0) &&
           (iVar2 = (**(code **)(*piVar4 + 0x48))(piVar4), *(char *)(iVar2 + 2) == '\0')) {
          piVar7 = *(int **)(*local_190 + 0x4c);
          iVar6 = (**(code **)(*piVar7 + 0xc))(piVar7);
          if ((iVar6 == ref2::world::CID_FireArmsTemplate) ||
             (iVar6 = (**(code **)(*piVar7 + 0xc))(piVar7),
             iVar6 == ref2::world::CID_HandFireArmsTemplate)) {
            local_1a0 = (int *)(**(code **)(*(int *)*local_190 + 0x104))((int *)*local_190);
          }
          else {
            iVar6 = (**(code **)(*piVar7 + 0xc))(piVar7);
            if (iVar6 == ref2::world::CID_FireArmsBundleTemplate) {
              local_1a0 = (int *)(**(code **)(*(int *)*local_190 + 0xec))((int *)*local_190);
            }
          }
          piVar7 = (int *)(**(code **)(*local_1a0 + 0x28))
                                    (local_1a0,ref2::world::CID_ProjectileTemplate,piVar7,piVar7);
          *(float *)(iVar2 + 0x20) = (float)(int)ROUND((float)piVar7[100]);
          piVar7 = (int *)(**(code **)(*piVar7 + 0x2c))(piVar7);
          local_18c = 0.0;
          local_188 = 2e+07;
          local_184 = 0.0;
          (**(code **)(*piVar7 + 0x3c))(piVar7,&local_18c);
          piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xf0))
                                    (IAIEnvironment::instance,piVar7);
          pfVar8 = (float *)(**(code **)(*piVar4 + 0x1c))(piVar4);
          local_2c = *pfVar8;
          local_28 = pfVar8[1];
          local_24 = pfVar8[2];
          local_3c = pfVar8[3];
          local_38 = pfVar8[4];
          local_34 = pfVar8[5];
          local_18c = local_3c - local_2c;
          local_188 = local_38 - local_28;
          local_184 = local_34 - local_24;
          local_4c = local_18c;
          local_48 = local_188;
          local_44 = local_184;
          piVar4 = (int *)(**(code **)(*piVar7 + 0x28))
                                    (piVar7,ref2::world::IID_IPhysicsNode,
                                     ref2::world::IID_IPhysicsNode);
          if (piVar4 == (int *)0x0) {
            *(undefined4 *)(iVar2 + 0x14) = 0;
          }
          else {
            fVar1 = local_48 * local_4c;
            lVar9 = (longdouble)(**(code **)(*piVar4 + 0x98))(piVar4);
            *(float *)(iVar2 + 0x14) = (float)((longdouble)fVar1 * lVar9);
          }
          (**(code **)(*piVar7 + 0x18))(piVar7);
        }
      }
    }
    for (pIVar3 = (IObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
        pIVar3 != (IObject *)0x0; pIVar3 = *(IObject **)(pIVar3 + 0x54)) {
      traverseObjects(this,pIVar3);
    }
  }
  return;
}


// Original: getTemplateCategory
// Cleaned: getTemplateCategory
// Address: 0x08458FA0


/* dice::ref2::tool::ObjectTemplateAdm::getTemplateCategory(dice::ref2::world::IObjectTemplate
   const*) */

undefined4 __thiscall
dice::ref2::tool::ObjectTemplateAdm::getTemplateCategory
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  uVar2 = 2;
  if (iVar1 != world::CID_FireArmsTemplate) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    uVar2 = 2;
    if (iVar1 != world::CID_FireArmsBundleTemplate) {
      iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
      uVar2 = 1;
      if (iVar1 != world::CID_SpringTemplate) {
        iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
        uVar2 = 1;
        if (iVar1 != world::CID_FloatingBundleTemplate) {
          iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
          uVar2 = 1;
          if (iVar1 != world::CID_EngineTemplate) {
            iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
            uVar2 = 2;
            if (iVar1 != world::CID_ProjectileTemplate) {
              iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
              uVar2 = 0;
              if (iVar1 != world::CID_EffectBundleTemplate) {
                iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
                uVar2 = 0;
                if (iVar1 != world::CID_EmitterTemplate) {
                  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
                  uVar2 = 1;
                  if (iVar1 != world::CID_WingTemplate) {
                    (**(code **)(*(int *)param_1 + 0xc))(param_1);
                    uVar2 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


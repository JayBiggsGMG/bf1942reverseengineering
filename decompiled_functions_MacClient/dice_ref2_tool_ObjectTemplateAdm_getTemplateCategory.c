/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getTemplateCategory
 * Entry: 00212168
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getTemplateCategory(dice::ref2::world::IObjectTemplate
   const*) */

undefined8 __thiscall
dice::ref2::tool::ObjectTemplateAdm::getTemplateCategory
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  if (iVar2 == 0x9494) {
    uVar1 = 2;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar2 == 0x9499) {
      uVar1 = 2;
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
      if (iVar2 == 0x9481) {
        uVar1 = 1;
      }
      else {
        iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
        if (iVar2 == 0x9478) {
          uVar1 = 1;
        }
        else {
          iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
          if (iVar2 == 0x9476) {
            uVar1 = 1;
          }
          else {
            iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
            if (iVar2 == 0x9495) {
              uVar1 = 2;
            }
            else {
              iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
              if (iVar2 == 0x9474) {
                uVar1 = 0;
              }
              else {
                iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
                if (iVar2 == 0x9475) {
                  uVar1 = 0;
                }
                else {
                  iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
                  if (iVar2 == 0x9483) {
                    uVar1 = 1;
                  }
                  else {
                    (**(code **)(*(int *)param_1 + 0xc))(param_1);
                    uVar1 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}



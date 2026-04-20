/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isTemplateDeletable
 * Entry: 001e4118
 * Naming: semantic
 */


/* dice::ref2::tool::isTemplateDeletable(dice::ref2::world::IObjectTemplate const*) */

ulonglong dice::ref2::tool::isTemplateDeletable(IObjectTemplate *param_1)

{
  int iVar3;
  ulonglong uVar1;
  longlong lVar2;
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xc))();
  if (iVar3 == 0x9494) {
    uVar1 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar3 == 0x9499) {
      uVar1 = 0;
    }
    else {
      iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
      if (iVar3 == 0x9481) {
        uVar1 = 0;
      }
      else {
        iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
        if (iVar3 == 0x9476) {
          uVar1 = 0;
        }
        else {
          iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
          if (iVar3 == 0x9495) {
            uVar1 = 0;
          }
          else {
            iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
            if (iVar3 == 0x9474) {
              uVar1 = 0;
            }
            else {
              iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
              if (iVar3 == 0x9475) {
                uVar1 = 0;
              }
              else {
                iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
                if (iVar3 == 0x9483) {
                  uVar1 = 0;
                }
                else {
                  lVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
                  uVar1 = ((lVar2 - 0x94a7U | 0x94a7U - lVar2) << 0x20) >> 0x3f;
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



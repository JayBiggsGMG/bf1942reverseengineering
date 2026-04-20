// Original: traverseObjects
// Cleaned: traverseObjects
// Address: 0x085E8B50


/* dice::bf::ai::AITemplateUnit::traverseObjects(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::AITemplateUnit::traverseObjects(AITemplateUnit *this,IObject *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 *local_14;
  
  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_IPlayerObject);
  piVar5 = ref2::world::IID_IPlayerControlObject;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 8))
                      (param_1,ref2::world::IID_IPlayerControlObject,iVar2,iVar2);
    if ((iVar2 != 0) && (this[0x14] == (AITemplateUnit)0x0)) {
      this[0x14] = (AITemplateUnit)0x1;
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))
                                (param_1,ref2::world::IID_IPlayerControlObject,extraout_ECX,
                                 extraout_ECX);
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x58))(piVar3);
      for (local_14 = (undefined4 *)*puVar4; local_14 != (undefined4 *)puVar4[1];
          local_14 = local_14 + 1) {
        piVar5 = (int *)(**(code **)(*(int *)*local_14 + 0x28))
                                  ((int *)*local_14,IID_IWeapon,IID_IWeapon,piVar5);
        if (piVar5 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar5 + 0x28))(piVar5);
          if (iVar2 != 0) {
            if (-1 < iVar2) {
              *(int *)(this + 4) = *(int *)(this + 4) + iVar2;
            }
            iVar2 = 0;
            while( true ) {
              iVar6 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
              if (iVar6 <= iVar2) break;
              iVar6 = *(int *)(*(int *)(this + 8) + iVar2 * 4);
              iVar1 = *(int *)(*(int *)(piVar5[3] + 0x3c) + iVar2 * 4);
              if (iVar6 < iVar1) {
                iVar6 = iVar1;
              }
              *(int *)(*(int *)(this + 8) + iVar2 * 4) = iVar6;
              iVar2 = iVar2 + 1;
            }
          }
        }
      }
    }
  }
  return;
}


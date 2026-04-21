// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x08256720


/* dice::ref2::world::Spring::handleUpdate(float, unsigned int) */

void dice::ref2::world::Spring::handleUpdate(float param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar3 = (**(code **)(*(int *)param_1 + 0x7c))(param_1);
  if (iVar3 != 0) {
    if (*(char *)((int)param_1 + 0x103) == '\0') {
      if (*(int *)((int)param_1 + 0x110) != -1) {
        piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
        piVar5 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject);
        }
        while (piVar5 != (int *)0x0) {
          piVar4 = (int *)piVar5[0x13];
          if ((piVar4 != (int *)0x0) &&
             (iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar3 == CID_EffectBundleTemplate)) {
            (**(code **)(*piVar5 + 0x9c))(piVar5,1,0,iVar3);
          }
          piVar4 = (int *)piVar5[0x15];
          piVar5 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject);
          }
        }
        *(undefined4 *)((int)param_1 + 0x110) = 0xffffffff;
      }
    }
    else {
      if ((*(int *)((int)param_1 + 0x10c) != -1) &&
         (*(int *)((int)param_1 + 0x110) != *(int *)((int)param_1 + 0x10c))) {
        piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
        piVar5 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject);
        }
        while (piVar5 != (int *)0x0) {
          piVar4 = (int *)piVar5[0x13];
          if ((piVar4 != (int *)0x0) &&
             (iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar3 == CID_EffectBundleTemplate)) {
            bVar1 = false;
            bVar2 = false;
            piVar6 = (int *)piVar4[0x5c];
            iVar3 = piVar4[0x5d] - (int)piVar6;
            for (uVar7 = 0; uVar7 < (uint)(iVar3 >> 2); uVar7 = uVar7 + 1) {
              if (*piVar6 == *(int *)((int)param_1 + 0x10c)) {
                bVar1 = true;
              }
              else if (*piVar6 == *(int *)((int)param_1 + 0x110)) {
                bVar2 = true;
              }
              piVar6 = piVar6 + 1;
            }
            if (bVar1) {
              if (!bVar2) {
                iVar3 = *piVar5;
                uVar8 = 0;
LAB_08256843:
                (**(code **)(iVar3 + 0x9c))(piVar5,uVar8,0,piVar6);
              }
            }
            else if (bVar2) {
              iVar3 = *piVar5;
              uVar8 = 1;
              goto LAB_08256843;
            }
          }
          piVar4 = (int *)piVar5[0x15];
          piVar5 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,0,0);
          }
        }
        *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0x10c);
      }
      *(undefined1 *)((int)param_1 + 0x103) = 0;
    }
  }
  return;
}


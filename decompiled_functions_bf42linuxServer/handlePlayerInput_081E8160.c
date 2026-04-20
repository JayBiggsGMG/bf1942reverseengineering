// Original: handlePlayerInput
// Cleaned: handlePlayerInput
// Address: 0x081E8160


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EffectBundle::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::EffectBundle::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  int unaff_EBX;
  bool bVar10;
  undefined4 uVar11;
  
  if (Emitter::mDebugNoParticles == '\0') {
    iVar1 = *(int *)(param_1 + 0x4c);
    piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
    iVar7 = IID_IPlayerObject;
    piVar6 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject);
      unaff_EBX = iVar7;
    }
    while (piVar6 != (int *)0x0) {
      cVar4 = (**(code **)(*piVar6 + 0xa8))(piVar6);
      uVar9 = (uint)cVar4;
      if (((int)uVar9 < 0) ||
         (iVar7 = *(int *)(iVar1 + 0x140), (uint)(*(int *)(iVar1 + 0x144) - iVar7 >> 2) <= uVar9))
      goto LAB_081e8447;
      iVar7 = *(int *)(iVar7 + uVar9 * 4);
      uVar9 = *(uint *)(iVar7 + 0x4c);
      uVar2 = *(uint *)(iVar7 + 0x50);
      if ((uVar9 & 1) == 0) {
LAB_081e8240:
        if ((uVar2 & 1) != 0) {
          unaff_EBX = *(int *)((int)param_3 + 0xe0);
          if ((*(uint *)((int)param_3 + 0xdc) & 0x100) == 0) {
            fVar8 = 0.0;
          }
          else {
            fVar8 = (float)(uint)(_DAT_086648e8 < *(float *)((int)param_3 + 0x20));
          }
          if (SUB41(fVar8,0) == '\0') goto LAB_081e828d;
LAB_081e8471:
          iVar7 = *piVar6;
          uVar11 = 1;
          goto LAB_081e847a;
        }
LAB_081e828d:
        if ((uVar9 & 2) != 0) {
          unaff_EBX = *(int *)((int)param_3 + 0xe0);
          uVar3 = *(uint *)((int)param_3 + 0xdc) >> 9;
          fVar8 = (float)(uVar3 | unaff_EBX << 0x17);
          if ((uVar3 & 1) == 0) {
            bVar10 = false;
          }
          else {
            bVar10 = _DAT_086648e8 < *(float *)((int)param_3 + 0x24);
            fVar8 = param_3;
          }
          if (bVar10) goto LAB_081e8490;
        }
        if ((uVar2 & 2) != 0) {
          unaff_EBX = *(int *)((int)param_3 + 0xe0);
          if ((*(uint *)((int)param_3 + 0xdc) >> 9 & 1) == 0) {
            fVar8 = 0.0;
          }
          else {
            fVar8 = (float)(uint)(_DAT_086648e8 < *(float *)((int)param_3 + 0x24));
          }
          if (SUB41(fVar8,0) != '\0') goto LAB_081e8471;
        }
        if ((uVar9 & 2) != 0) {
          unaff_EBX = *(int *)((int)param_3 + 0xe0);
          uVar3 = *(uint *)((int)param_3 + 0xdc) >> 9;
          fVar8 = (float)(uVar3 | unaff_EBX << 0x17);
          if ((uVar3 & 1) == 0) {
            bVar10 = false;
          }
          else {
            bVar10 = _DAT_086648e8 < *(float *)((int)param_3 + 0x24);
            fVar8 = param_3;
          }
          if (bVar10) goto LAB_081e8490;
        }
        if ((uVar2 & 2) != 0) {
          unaff_EBX = *(int *)((int)param_3 + 0xe0);
          if ((*(uint *)((int)param_3 + 0xdc) >> 9 & 1) == 0) {
            fVar8 = 0.0;
          }
          else {
            fVar8 = (float)(uint)(_DAT_086648e8 < *(float *)((int)param_3 + 0x24));
          }
          if (SUB41(fVar8,0) != '\0') goto LAB_081e8471;
        }
        if ((uVar9 & 4) != 0) {
          unaff_EBX = *(int *)((int)param_3 + 0xe0);
          uVar9 = *(uint *)((int)param_3 + 0xdc) >> 10;
          fVar8 = (float)(uVar9 | unaff_EBX << 0x16);
          if ((uVar9 & 1) == 0) {
            bVar10 = false;
          }
          else {
            bVar10 = _DAT_086648e8 < *(float *)((int)param_3 + 0x28);
            fVar8 = param_3;
          }
          if (bVar10) goto LAB_081e8490;
        }
        if ((uVar2 & 4) != 0) {
          unaff_EBX = *(int *)((int)param_3 + 0xe0);
          if ((*(uint *)((int)param_3 + 0xdc) >> 10 & 1) == 0) {
            fVar8 = 0.0;
          }
          else {
            fVar8 = (float)(uint)(_DAT_086648e8 < *(float *)((int)param_3 + 0x28));
          }
          if (SUB41(fVar8,0) != '\0') goto LAB_081e8471;
        }
      }
      else {
        unaff_EBX = *(int *)((int)param_3 + 0xe0);
        uVar3 = *(uint *)((int)param_3 + 0xdc) >> 8;
        fVar8 = (float)(uVar3 | unaff_EBX << 0x18);
        if ((uVar3 & 1) == 0) {
          bVar10 = false;
        }
        else {
          bVar10 = _DAT_086648e8 < *(float *)((int)param_3 + 0x20);
          fVar8 = param_3;
        }
        if (!bVar10) goto LAB_081e8240;
LAB_081e8490:
        iVar7 = *piVar6;
        uVar11 = 0;
LAB_081e847a:
        (**(code **)(iVar7 + 0x9c))(piVar6,uVar11,param_2,fVar8);
      }
LAB_081e8447:
      piVar5 = (int *)piVar6[0x15];
      piVar6 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,unaff_EBX,unaff_EBX);
      }
    }
  }
  return;
}


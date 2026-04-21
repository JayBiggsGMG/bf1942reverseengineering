// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x081E84D0


/* dice::ref2::world::EffectBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::EffectBundle::handleMessage(EffectBundle *this,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_ECX;
  bool bVar10;
  undefined4 uVar11;
  
  if (Emitter::mDebugNoParticles == '\0') {
    iVar9 = *(int *)(this + 0x4c);
    if (*(float *)(iVar9 + 0x150) < 0.0) {
      if (1 < param_2) {
        piVar6 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        piVar7 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerObject,0,0);
        }
        while (piVar6 = piVar7, piVar6 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar6 + 0xa8))(piVar6);
          if (-1 < cVar4) {
            uVar5 = (uint)cVar4;
            if (uVar5 < (uint)(*(int *)(iVar9 + 0x144) - *(int *)(iVar9 + 0x140) >> 2)) {
              iVar8 = *(int *)(*(int *)(iVar9 + 0x140) + uVar5 * 4);
              uVar1 = *(uint *)(iVar8 + 0x4c);
              uVar2 = *(uint *)(iVar8 + 0x50);
              if (param_2 == 3) {
                if ((uVar1 & 0x10) == 0) {
                  bVar10 = (uVar2 & 0x10) == 0;
                  goto LAB_081e861e;
                }
LAB_081e8635:
                iVar8 = *piVar6;
                uVar11 = 0;
              }
              else {
                if ((int)param_2 < 4) {
                  if (param_2 != 2) goto LAB_081e85f0;
                  if ((uVar1 & 8) == 0) {
                    bVar10 = (uVar2 & 8) == 0;
                    goto LAB_081e861e;
                  }
                  goto LAB_081e8635;
                }
                if (param_2 != 4) {
                  if (param_2 != 5) goto LAB_081e85f0;
                  if ((uVar1 & 0x40) == 0) {
                    bVar10 = (uVar2 & 0x40) == 0;
                    goto LAB_081e861e;
                  }
                  goto LAB_081e8635;
                }
                if ((uVar1 & 0x20) != 0) goto LAB_081e8635;
                bVar10 = (uVar2 & 0x20) == 0;
LAB_081e861e:
                if (bVar10) goto LAB_081e85f0;
                iVar8 = *piVar6;
                uVar11 = 1;
              }
              (**(code **)(iVar8 + 0x9c))(piVar6,uVar11,param_3,uVar5);
            }
          }
LAB_081e85f0:
          piVar3 = (int *)piVar6[0x15];
          piVar7 = (int *)0x0;
          if (piVar3 != (int *)0x0) {
            piVar7 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,piVar6,piVar6);
          }
        }
      }
      uVar5 = param_2;
      if ((param_2 == 0) && (piVar7 = *(int **)(this + 0xf8), piVar7 != (int *)0x0)) {
        (**(code **)(*piVar7 + 0x14))(piVar7);
        (**(code **)(**(int **)(this + 0xf8) + 0x1c))
                  (*(undefined4 *)(this + 0xf8),0,*(undefined4 *)(this + 0x110));
        uVar5 = (**(code **)(**(int **)(this + 0xf8) + 0x1c))
                          (*(undefined4 *)(this + 0xf8),1,*(undefined4 *)(this + 0x10c));
      }
      Bundle::handleMessage((Bundle *)this,param_2,param_3,uVar5);
    }
  }
  else {
    for (piVar7 = (int *)(**(code **)(*(int *)this + 0x7c))(this); piVar7 != (int *)0x0;
        piVar7 = (int *)piVar7[0x15]) {
      iVar9 = (**(code **)(*(int *)piVar7[0x13] + 0xc))((int *)piVar7[0x13]);
      if ((iVar9 == CID_EmitterTemplate) && (*(char *)(piVar7[0x13] + 0x41a) != '\0')) {
        piVar6 = (int *)0x0;
        if (piVar7 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar7 + 8))
                                    (piVar7,IID_IPlayerObject,extraout_ECX,extraout_ECX);
        }
        (**(code **)(*piVar6 + 0x9c))(piVar6,param_2,param_3,this);
      }
    }
  }
  return;
}


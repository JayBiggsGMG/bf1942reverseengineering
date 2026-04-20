/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::handleMessage
 * Entry: 00088050
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::EffectBundle::handleMessage
          (EffectBundle *this,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  ulonglong uVar4;
  int iVar9;
  
  if (Emitter::mDebugNoParticles == '\0') {
    iVar6 = *(int *)(this + 0x4c);
    if (*(float *)(iVar6 + 400) < 0.0) {
      iVar9 = (int)param_2;
      if ((iVar9 != 0) && (iVar9 != 1)) {
        piVar5 = (int *)(**(code **)(*(int *)this + 0x74))();
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
        while (piVar5 != (int *)0x0) {
          cVar8 = (**(code **)(*piVar5 + 0xa0))(piVar5);
          uVar4 = (ulonglong)cVar8;
          if ((-1 < (longlong)uVar4) && ((uVar4 & 0xffffffff) < (ulonglong)*(uint *)(iVar6 + 0x184))
             ) {
            iVar3 = *(int *)(*(int *)(iVar6 + 0x180) + (int)((uVar4 & 0xffffffff) << 2));
            uVar1 = *(uint *)(iVar3 + 0x54);
            uVar2 = *(uint *)(iVar3 + 0x58);
            if (iVar9 == 4) {
              if ((uVar1 & 0x20) == 0) {
                if ((uVar2 & 0x20) != 0) {
                  (**(code **)(*piVar5 + 0x94))(piVar5,1,param_3);
                }
              }
              else {
                (**(code **)(*piVar5 + 0x94))(piVar5,0,param_3);
              }
            }
            else if (iVar9 < 4) {
              if (iVar9 == 2) {
                if ((uVar1 & 8) == 0) {
                  if ((uVar2 & 8) != 0) {
                    (**(code **)(*piVar5 + 0x94))(piVar5,1,param_3);
                  }
                }
                else {
                  (**(code **)(*piVar5 + 0x94))(piVar5,0,param_3);
                }
              }
              else if (1 < iVar9) {
                if ((uVar1 & 0x10) == 0) {
                  if ((uVar2 & 0x10) != 0) {
                    (**(code **)(*piVar5 + 0x94))(piVar5,1,param_3);
                  }
                }
                else {
                  (**(code **)(*piVar5 + 0x94))(piVar5,0,param_3);
                }
              }
            }
            else if (iVar9 < 6) {
              if ((uVar1 & 0x40) == 0) {
                if ((uVar2 & 0x40) != 0) {
                  (**(code **)(*piVar5 + 0x94))(piVar5,1,param_3);
                }
              }
              else {
                (**(code **)(*piVar5 + 0x94))(piVar5,0,param_3);
              }
            }
          }
          piVar5 = (int *)piVar5[0x15];
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
          }
        }
      }
      if ((iVar9 == 0) && (*(int **)(this + 0x100) != (int *)0x0)) {
        (**(code **)(**(int **)(this + 0x100) + 0x14))();
        (**(code **)(**(int **)(this + 0x100) + 0x1c))
                  ((double)*(float *)(this + 0x118),*(int **)(this + 0x100),0);
        (**(code **)(**(int **)(this + 0x100) + 0x1c))
                  ((double)*(float *)(this + 0x114),*(int **)(this + 0x100),1);
      }
      Bundle::handleMessage((Bundle *)this,param_2,param_3);
    }
  }
  else {
    for (piVar5 = (int *)(**(code **)(*(int *)this + 0x74))(); piVar5 != (int *)0x0;
        piVar5 = (int *)piVar5[0x15]) {
      iVar6 = (**(code **)(*(int *)piVar5[0x13] + 0xc))();
      if ((iVar6 == 0x9475) && (*(char *)(piVar5[0x13] + 0x462) != '\0')) {
        if (piVar5 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
        (**(code **)(*piVar7 + 0x94))(piVar7,param_2,param_3);
      }
    }
  }
  return;
}



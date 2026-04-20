/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::handlePlayerInput
 * Entry: 00087cb4
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::EffectBundle::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar6;
  char cVar7;
  ulonglong uVar5;
  longlong lVar8;
  int in_r5;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  lVar8 = (longlong)(int)param_2;
  piVar6 = (int *)FUN_007a44cc((double)param_3,param_1,lVar8);
  if (Emitter::mDebugNoParticles == '\0') {
    iVar1 = piVar6[0x13];
    piVar6 = (int *)(**(code **)(*piVar6 + 0x74))();
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
    }
    dVar11 = (double)*(float *)(in_r5 + 0x28);
    dVar12 = 0.5;
    dVar10 = (double)*(float *)(in_r5 + 0x24);
    dVar9 = (double)*(float *)(in_r5 + 0x20);
    while (piVar6 != (int *)0x0) {
      cVar7 = (**(code **)(*piVar6 + 0xa0))(piVar6);
      uVar5 = (ulonglong)cVar7;
      if ((-1 < (longlong)uVar5) && ((uVar5 & 0xffffffff) < (ulonglong)*(uint *)(iVar1 + 0x184))) {
        iVar4 = *(int *)(*(int *)(iVar1 + 0x180) + (int)((uVar5 & 0xffffffff) << 2));
        uVar2 = *(uint *)(iVar4 + 0x54);
        uVar3 = *(uint *)(iVar4 + 0x58);
        if (((uVar2 & 1) == 0) || ((*(uint *)(in_r5 + 0xe0) & 0x100) == 0 || dVar9 <= dVar12)) {
          if (((uVar3 & 1) == 0) || ((*(uint *)(in_r5 + 0xe0) & 0x100) == 0 || dVar9 <= dVar12)) {
            if (((uVar2 & 2) == 0) || ((*(uint *)(in_r5 + 0xe0) & 0x200) == 0 || dVar10 <= dVar12))
            {
              if (((uVar3 & 2) == 0) || ((*(uint *)(in_r5 + 0xe0) & 0x200) == 0 || dVar10 <= dVar12)
                 ) {
                if (((uVar2 & 2) == 0) ||
                   ((*(uint *)(in_r5 + 0xe0) & 0x200) == 0 || dVar10 <= dVar12)) {
                  if (((uVar3 & 2) == 0) ||
                     ((*(uint *)(in_r5 + 0xe0) & 0x200) == 0 || dVar10 <= dVar12)) {
                    if (((uVar2 & 4) == 0) ||
                       ((*(uint *)(in_r5 + 0xe0) & 0x400) == 0 || dVar11 <= dVar12)) {
                      if (((uVar3 & 4) != 0) &&
                         ((*(uint *)(in_r5 + 0xe0) & 0x400) != 0 && dVar12 < dVar11)) {
                        (**(code **)(*piVar6 + 0x94))(piVar6,1,lVar8);
                      }
                    }
                    else {
                      (**(code **)(*piVar6 + 0x94))(piVar6,0,lVar8);
                    }
                  }
                  else {
                    (**(code **)(*piVar6 + 0x94))(piVar6,1,lVar8);
                  }
                }
                else {
                  (**(code **)(*piVar6 + 0x94))(piVar6,0,lVar8);
                }
              }
              else {
                (**(code **)(*piVar6 + 0x94))(piVar6,1,lVar8);
              }
            }
            else {
              (**(code **)(*piVar6 + 0x94))(piVar6,0,lVar8);
            }
          }
          else {
            (**(code **)(*piVar6 + 0x94))(piVar6,1,lVar8);
          }
        }
        else {
          (**(code **)(*piVar6 + 0x94))(piVar6,0,lVar8);
        }
      }
      piVar6 = (int *)piVar6[0x15];
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
      }
    }
  }
  FUN_007a4518();
  return;
}



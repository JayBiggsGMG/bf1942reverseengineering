/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::Fire
 * Entry: 000e7f68
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000e83c8) */
/* WARNING: Removing unreachable block (ram,0x000e8ad4) */
/* dice::ref2::world::FireArms::Fire(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::FireArms::Fire(FireArms *this,IPlayer *param_1)

{
  float fVar1;
  ulonglong uVar2;
  char cVar15;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  BFSoldier *this_00;
  undefined8 uVar3;
  undefined4 uVar13;
  int iVar14;
  uint uVar16;
  double dVar17;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  
  iVar14 = *(int *)(this + 0x4c);
  if (((param_1 == (IPlayer *)0x0) ||
      (cVar15 = (**(code **)(*(int *)param_1 + 0x54))(param_1), cVar15 != '\0')) ||
     (cVar15 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar15 != '\0')) {
    this[0x2a4] = (FireArms)0x0;
  }
  else {
    this[0x2a4] = (FireArms)0x1;
  }
  this[0x22c] = (FireArms)0x0;
  this[0x22d] = (FireArms)0x0;
  if ((*(float *)(this + 0x240) < 1.0) || (*(char *)(iVar14 + 0x3db) != '\0')) {
    if (0.0 < *(float *)(this + 0x1fc)) {
      this[0x29c] = (FireArms)0x1;
      *(IPlayer **)(this + 0x1f8) = param_1;
    }
    else {
      *(undefined4 *)(this + 0x1fc) = *(undefined4 *)(iVar14 + 0x22c);
      *(undefined4 *)(this + 0x1f8) = 0;
      if (((*(int *)(this + 0x100) != 0) &&
          ((puVar5 = (undefined4 *)mags(this), 0 < *(int *)*puVar5 ||
           (puVar5 = (undefined4 *)mags(this), *(int *)*puVar5 == -1)))) &&
         (piVar6 = (int *)(**(code **)(**(int **)(this + 0x100) + 0x10))(*(int **)(this + 0x100),0),
         piVar6 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0xc))(piVar6,0);
        (**(code **)(*piVar6 + 0xc))(piVar6,5);
        *(float *)(this + 0x238) = 0.0;
        this[0x22d] = (FireArms)0x1;
        this[0x22e] = (FireArms)0x0;
      }
      if (*(int *)(iVar14 + 0x2a8) == 1) {
        puVar5 = (undefined4 *)mags(this);
        if (0 < *(int *)*puVar5) {
          puVar5 = (undefined4 *)mags(this);
          local_48 = (longlong)(int)*(float *)(iVar14 + 0x2b8);
          *(int *)*puVar5 = *(int *)*puVar5 - (int)*(float *)(iVar14 + 0x2b8);
          puVar5 = (undefined4 *)mags(this);
          if (*(int *)*puVar5 < 0) {
            puVar5 = (undefined4 *)mags(this);
            *(undefined4 *)*puVar5 = 0;
          }
        }
      }
      else if (*(int *)(iVar14 + 0x2a8) == 2) {
        if (param_1 != (IPlayer *)0x0) {
          placeScoutCamera(this,param_1);
        }
      }
      else {
        if ((((0 < *(int *)(iVar14 + 0x2d4)) && (param_1 != (IPlayer *)0x0)) &&
            (cVar15 = (**(code **)(*(int *)param_1 + 0x54))(param_1), cVar15 == '\0')) &&
           ((cVar15 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar15 == '\0' &&
            (piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1), piVar6 != (int *)0x0)))
           ) {
          (**(code **)(*piVar6 + 0x44))(piVar6,*(undefined4 *)(iVar14 + 0x2d4));
        }
        if (*(int *)(this + 0x19c) != 0) {
          if (*(char *)(iVar14 + 0x2dc) == '\x01') {
            if (param_1 == (IPlayer *)0x0) {
              if (this == (FireArms *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
              }
              while (piVar6 != (int *)0x0) {
                piVar8 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c4c5);
                if (piVar8 != (int *)0x0) goto LAB_000e83a4;
                piVar6 = (int *)piVar6[0x14];
                if (piVar6 == (int *)0x0) {
                  piVar6 = (int *)0x0;
                }
                else {
                  piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
                }
              }
              piVar8 = (int *)0x0;
LAB_000e83a4:
              if (piVar8 == (int *)0x0) {
                puVar7 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
                local_88 = *puVar7;
                local_80 = puVar7[1];
                local_78 = puVar7[2];
                local_70 = puVar7[3];
                local_68 = puVar7[4];
                local_60 = puVar7[5];
                local_58 = puVar7[6];
                local_50 = puVar7[7];
              }
              else {
                piVar6 = (int *)(**(code **)(*piVar8 + 0x3c))();
                if (piVar6 == (int *)0x0) {
                  puVar7 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
                  local_88 = *puVar7;
                  local_80 = puVar7[1];
                  local_78 = puVar7[2];
                  local_70 = puVar7[3];
                  local_68 = puVar7[4];
                  local_60 = puVar7[5];
                  local_58 = puVar7[6];
                  local_50 = puVar7[7];
                }
                else {
                  piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
                  puVar7 = (undefined8 *)(**(code **)(*piVar6 + 0x38))();
                  local_88 = *puVar7;
                  local_80 = puVar7[1];
                  local_78 = puVar7[2];
                  local_70 = puVar7[3];
                  local_68 = puVar7[4];
                  local_60 = puVar7[5];
                  local_58 = puVar7[6];
                  local_50 = puVar7[7];
                }
              }
            }
            else {
              piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
              if (piVar6 == (int *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
              }
              puVar7 = (undefined8 *)(**(code **)(*piVar6 + 0x38))();
              local_88 = *puVar7;
              local_80 = puVar7[1];
              local_78 = puVar7[2];
              local_70 = puVar7[3];
              local_68 = puVar7[4];
              local_60 = puVar7[5];
              local_58 = puVar7[6];
              local_50 = puVar7[7];
            }
          }
          else {
            puVar7 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
            local_88 = *puVar7;
            local_80 = puVar7[1];
            local_78 = puVar7[2];
            local_70 = puVar7[3];
            local_68 = puVar7[4];
            local_60 = puVar7[5];
            local_58 = puVar7[6];
            local_50 = puVar7[7];
          }
          puVar5 = (undefined4 *)mags(this);
          if ((*(int *)*puVar5 < 1) && (puVar5 = (undefined4 *)mags(this), *(int *)*puVar5 != -1)) {
            if (*(char *)(iVar14 + 0x2da) != '\0') {
              if ((param_1 == (IPlayer *)0x0) ||
                 (iVar10 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar10 == 0)) {
                piVar6 = *(int **)(this + 0x50);
                if (piVar6 == (int *)0x0) {
                  (**(code **)(*(int *)this + 0x94))(this,9,param_1);
                }
                else {
                  piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
                  iVar10 = (**(code **)(*(int *)piVar6[0x13] + 0xc))();
                  if (iVar10 == 0x9493) {
                    (**(code **)(*piVar6 + 0x94))(piVar6,9,0);
                  }
                  else {
                    (**(code **)(*(int *)this + 0x94))(this,9,0);
                  }
                }
              }
              else {
                iVar10 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
                iVar10 = (**(code **)(**(int **)(iVar10 + 0x4c) + 0xc))();
                if (iVar10 == 0x9493) {
                  piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
                  (**(code **)(*piVar6 + 0x94))(piVar6,9,param_1);
                }
                else {
                  (**(code **)(*(int *)this + 0x94))(this,9,param_1);
                }
              }
            }
          }
          else {
            *(float *)(this + 600) = 3.14 / *(float *)(iVar14 + 0x234);
            if (this[0x29d] == (FireArms)0x0) {
              pbVar9 = (byte *)(**(code **)(**(int **)(this + 0x19c) + 0x54))();
              if (((ulonglong)*pbVar9 << 0x20) >> 0x27 == 0) {
                uVar2 = (ulonglong)*pbVar9 & 0x7f;
              }
              else {
                uVar2 = (ulonglong)*(uint *)(pbVar9 + 4);
              }
              if ((uVar2 == 0) ||
                 (iVar10 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c2), iVar10 == 0)) {
                uVar16 = *(uint *)(iVar14 + 0x28c);
                if (uVar16 == 0) {
                  fireBarrel(this,param_1,(Mat4 *)&local_88,-1);
                }
                else if (uVar16 == 1) {
                  fireBarrel(this,param_1,(Mat4 *)&local_88,0);
                }
                else if (*(char *)(iVar14 + 0x3e0) == '\0') {
                  puVar5 = (undefined4 *)mags(this);
                  if (((*(int *)*puVar5 == -1) ||
                      (puVar5 = (undefined4 *)mags(this),
                      *(uint *)(iVar14 + 0x28c) <= *(uint *)*puVar5)) ||
                     (*(char *)(iVar14 + 0x3f0) != '\0')) {
                    for (uVar16 = 0; uVar16 < *(uint *)(iVar14 + 0x28c); uVar16 = uVar16 + 1) {
                      fireBarrel(this,param_1,(Mat4 *)&local_88,uVar16);
                    }
                  }
                  else {
                    for (iVar10 = 0; puVar5 = (undefined4 *)mags(this), iVar10 < *(int *)*puVar5;
                        iVar10 = iVar10 + 1) {
                      fireBarrel(this,param_1,(Mat4 *)&local_88,iVar10);
                    }
                  }
                }
                else {
                  if (uVar16 <= (byte)this[0x29e]) {
                    this[0x29e] = (FireArms)0x0;
                  }
                  fireBarrel(this,param_1,(Mat4 *)&local_88,(uint)(byte)this[0x29e]);
                  this[0x29e] = (FireArms)((char)this[0x29e] + '\x01');
                }
              }
              else {
                puVar11 = (undefined *)(**(code **)(**(int **)(this + 0x19c) + 0xc))();
                if (puVar11 == &DAT_0000c4c2) {
                  piVar6 = (int *)getRootParent((ICompositeObject *)this);
                  iVar10 = bf::getBFPlayer(param_1);
                  if (piVar6 == (int *)0x0) {
                    iVar12 = 0;
                  }
                  else {
                    iVar12 = (**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
                  }
                  *(undefined4 *)(iVar10 + 0x7c) = *(undefined4 *)(iVar12 + 0x48);
                }
              }
            }
            dVar17 = (double)*(float *)(this + 0x23c);
            pfVar4 = (float *)timeToFireFinished(this);
            *pfVar4 = (float)dVar17;
            if (*(char *)(iVar14 + 0x3e0) == '\0') {
              piVar6 = (int *)(**(code **)(*(int *)this + 0x74))(this);
              if (piVar6 == (int *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
              }
              while (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x94))(piVar6,0,param_1);
                piVar6 = (int *)piVar6[0x15];
                if (piVar6 == (int *)0x0) {
                  piVar6 = (int *)0x0;
                }
                else {
                  piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
                }
              }
            }
            for (puVar5 = *(undefined4 **)(this + 0x220);
                puVar5 != (undefined4 *)(*(int *)(this + 0x220) + *(int *)(this + 0x224) * 4);
                puVar5 = puVar5 + 1) {
              (*(code *)**(undefined4 **)*puVar5)();
            }
            this_00 = (BFSoldier *)getRootParent((ICompositeObject *)this);
            if (0.0 < *(float *)(iVar14 + 0x394)) {
              piVar6 = *(int **)(this_00 + 0x60);
              (**(code **)(*piVar6 + 0xd4))(piVar6);
              dVar17 = (double)*(float *)(iVar14 + 0x394);
              iVar10 = (**(code **)(*(int *)this + 0x38))(this);
              local_98 = (float)(-(double)*(float *)(iVar10 + 0x28) * dVar17);
              local_9c = (float)(-(double)*(float *)(iVar10 + 0x24) * dVar17);
              local_a0 = (float)(-(double)*(float *)(iVar10 + 0x20) * dVar17);
              local_94 = local_a0;
              local_90 = local_9c;
              local_8c = local_98;
              uVar3 = (**(code **)(*(int *)this + 0x30))(this);
              (**(code **)(*piVar6 + 0x68))(piVar6,uVar3,&local_a0);
            }
            fVar1 = *(float *)(this + 0x194) + *(float *)(iVar14 + 0x398);
            *(float *)(this + 0x194) = fVar1;
            if (*(float *)(iVar14 + 0x3a0) < fVar1) {
              *(float *)(this + 0x194) = *(float *)(iVar14 + 0x3a0);
            }
            if (*(char *)(iVar14 + 0x3db) == '\0') {
              *(float *)(this + 0x240) = *(float *)(this + 0x240) + *(float *)(iVar14 + 0x3a8);
            }
            else {
              *(float *)(this + 0x240) = 0.0;
            }
            if (((*(char *)(iVar14 + 0x3d8) != '\0') && (this_00 != (BFSoldier *)0x0)) &&
               ((*(int **)(this_00 + 0x4c) != (int *)0x0 &&
                (iVar10 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar10 == 0x9493)))) {
              BFSoldier::calcRecoil(this_00);
              uVar13 = (**(code **)(*bf::game + 0xa0))();
              *(undefined4 *)(this + *(int *)(this + 0x294) * 4 + 0x26c) = uVar13;
              iVar10 = *(int *)(this + 0x294);
              *(int *)(this + 0x294) = iVar10 + 1;
              if (9 < iVar10 + 1) {
                *(undefined4 *)(this + 0x294) = 0;
              }
            }
          }
          fVar1 = *(float *)(iVar14 + 0x230);
          *(float *)(this + 0x200) = fVar1;
          if (0.0 < fVar1) {
            if (0 < *(int *)(this + 0x1ec)) {
              piVar6 = *(int **)(*(int *)(this + 0x1e0) + *(int *)(this + 500) * 4);
              (**(code **)(*piVar6 + 0x24))(piVar6,2,0);
            }
            iVar14 = (**(code **)(*(int *)this + 0x74))(this);
            if (iVar14 != 0) {
              piVar6 = (int *)(**(code **)(*(int *)this + 0x74))(this);
              (**(code **)(*piVar6 + 0x24))(piVar6,1,0);
            }
          }
        }
      }
    }
  }
  else {
    pfVar4 = (float *)timeToOverHeatFinished(this);
    if (*pfVar4 <= 0.0) {
      dVar17 = (double)*(float *)(iVar14 + 0x3dc);
      pfVar4 = (float *)timeToOverHeatFinished(this);
      *pfVar4 = (float)dVar17;
    }
  }
  return;
}



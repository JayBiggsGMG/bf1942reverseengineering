/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::handleFrameUpdate
 * Entry: 001510a0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00151728) */
/* WARNING: Removing unreachable block (ram,0x0015149c) */
/* dice::ref2::world::ObjectSpawner::handleFrameUpdate(float) */

void __thiscall
dice::ref2::world::ObjectSpawner::handleFrameUpdate(ObjectSpawner *this,float param_1)

{
  int iVar1;
  bool bVar2;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar13;
  ICompositeObject *pIVar9;
  int *piVar10;
  undefined8 uVar3;
  undefined8 *puVar11;
  undefined1 uVar14;
  int *piVar12;
  uint uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  ICompositeObject *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  
  dVar17 = (double)param_1;
  iVar4 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if (((iVar4 != 0) && (bVar2 = true, this[0x138] != (ObjectSpawner)0x0)) &&
     (*(int *)(this + 0x150) != 0)) {
    dVar18 = 0.0;
    iVar4 = 0;
    for (uVar15 = 0; uVar15 < *(uint *)(this + 0x11c); uVar15 = uVar15 + 1) {
      if (*(int *)(*(int *)(this + 0x118) + iVar4) == -1) {
        if (bVar2) {
          if (dVar18 < (double)*(float *)(this + 0x128)) {
            if (*(int *)(this + 0x124) == -1) {
              *(float *)(this + 0x128) = (float)((double)*(float *)(this + 0x128) - dVar17);
            }
            else {
              piVar8 = (int *)(**(code **)(*objectManager + 0x20))();
              if (piVar8 == (int *)0x0) {
                *(undefined4 *)(this + 0x124) = 0xffffffff;
                *(float *)(this + 0x128) = (float)((double)*(float *)(this + 0x128) - dVar17);
              }
              else {
                piVar10 = (int *)(**(code **)(*piVar8 + 0x20))(piVar8,&DAT_0000c4a4,&DAT_0000c4a4);
                if ((piVar10 == (int *)0x0) ||
                   (cVar13 = (**(code **)(*piVar10 + 200))(), cVar13 != '\x01')) {
                  pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))(this);
                  pfVar6 = (float *)(**(code **)(*piVar8 + 0x30))(piVar8);
                  local_a4 = pfVar5[1] - pfVar6[1];
                  local_a8 = *pfVar5 - *pfVar6;
                  local_a0 = pfVar5[2] - pfVar6[2];
                  dVar16 = (double)_sqrt((double)(local_a0 * local_a0 +
                                                 local_a8 * local_a8 + local_a4 * local_a4));
                  dVar16 = (double)_fabs((double)(float)dVar16);
                  if (*(float *)(*(int *)(this + 0x110) + 0x1b4) < (float)dVar16) {
                    *(float *)(this + 0x128) = (float)((double)*(float *)(this + 0x128) - dVar17);
                  }
                }
                else {
                  *(float *)(this + 0x128) = (float)((double)*(float *)(this + 0x128) - dVar17);
                }
              }
            }
          }
          else {
            if ((((*(int *)(this + 0x124) != -1) &&
                 (piVar8 = (int *)(**(code **)(*objectManager + 0x20))(), piVar8 != (int *)0x0)) &&
                (piVar10 = (int *)(**(code **)(*piVar8 + 0x20))(piVar8,&DAT_0000c4a4,&DAT_0000c4a4),
                piVar10 != (int *)0x0)) &&
               (cVar13 = (**(code **)(*piVar10 + 200))(), cVar13 == '\x01')) {
              pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))(this);
              pfVar6 = (float *)(**(code **)(*piVar8 + 0x30))(piVar8);
              local_b0 = pfVar5[1] - pfVar6[1];
              local_b4 = *pfVar5 - *pfVar6;
              local_ac = pfVar5[2] - pfVar6[2];
              dVar16 = (double)_sqrt((double)(local_ac * local_ac +
                                             local_b4 * local_b4 + local_b0 * local_b0));
              dVar16 = (double)_fabs((double)(float)dVar16);
              if ((float)dVar16 < *(float *)(*(int *)(this + 0x110) + 0x1b4)) {
                (**(code **)(*bf::game + 0x54))(bf::game,piVar8);
              }
            }
            cVar13 = getHasUseButton(this);
            if ((cVar13 == '\0') ||
               ((cVar13 = getHasUseButton(this), cVar13 != '\0' &&
                (this[0x154] != (ObjectSpawner)0x0)))) {
              iVar1 = *(int *)(this + 0x118);
              uVar7 = spawnObject(this);
              *(undefined4 *)(iVar1 + iVar4) = uVar7;
              *(undefined4 *)(this + 0x124) = uVar7;
            }
          }
          bVar2 = false;
        }
      }
      else {
        piVar8 = (int *)(**(code **)(*objectManager + 0x20))();
        if (piVar8 == (int *)0x0) {
          *(undefined4 *)(*(int *)(this + 0x118) + iVar4) = 0xffffffff;
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar8 + 0x20))(piVar8,&DAT_0000c4a4,&DAT_0000c4a4);
          if ((piVar8 != (int *)0x0) && (cVar13 = (**(code **)(*piVar8 + 200))(), cVar13 == '\x01'))
          {
            *(undefined4 *)(*(int *)(this + 0x118) + iVar4) = 0xffffffff;
          }
        }
      }
      iVar4 = iVar4 + 4;
    }
    if ((this[0x16c] != (ObjectSpawner)0x0) &&
       (piVar8 = (int *)(**(code **)(*objectManager + 0x20))
                                  (objectManager,*(undefined4 *)(this + 0x124)),
       piVar8 != (int *)0x0)) {
      piVar10 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
      while (piVar10 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar10 + 0x20))(piVar10,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar12 != (int *)0x0) goto LAB_0015152c;
        piVar10 = (int *)piVar10[0x14];
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
        }
      }
      piVar12 = (int *)0x0;
LAB_0015152c:
      if ((piVar12 == (int *)0x0) || (cVar13 = (**(code **)(*piVar12 + 200))(), cVar13 == '\0')) {
        pIVar9 = (ICompositeObject *)0x0;
        local_d0 = (ICompositeObject *)0x0;
        if (piVar8 != (int *)0x0) {
          pIVar9 = (ICompositeObject *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
        getEngineFromChildsAndSiblings(pIVar9,&local_d0);
        if (local_d0 == (ICompositeObject *)0x0) {
          this[0x16c] = (ObjectSpawner)0x0;
        }
        else {
          iVar4 = (**(code **)(*(int *)local_d0 + 0x20))(local_d0,&DAT_0000c422,&DAT_0000c422);
          if (iVar4 == 0) {
            this[0x16c] = (ObjectSpawner)0x0;
          }
          else {
            dVar17 = (double)_fabs((double)*(float *)(iVar4 + 0xa0));
            if (0.1 <= (float)dVar17) {
              this[0x16c] = (ObjectSpawner)0x0;
            }
            else {
              piVar10 = (int *)getRootParent((ICompositeObject *)this);
              local_cc = 0.0;
              local_c8 = 0.0;
              local_c4 = 0.0;
              if ((piVar10 != (int *)0x0) && (piVar12 = (int *)piVar10[0x18], piVar12 != (int *)0x0)
                 ) {
                uVar3 = (**(code **)(*piVar8 + 0x30))(piVar8);
                (**(code **)(*piVar12 + 0x74))(&local_9c,piVar12,uVar3);
                local_cc = local_9c;
                local_c8 = local_98;
                local_c4 = local_94;
              }
              piVar12 = (int *)piVar8[0x18];
              if (piVar12 != (int *)0x0) {
                (**(code **)(*piVar12 + 200))(piVar12);
                (**(code **)(*piVar12 + 0x40))(piVar12,&local_cc);
              }
              puVar11 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
              local_80 = *puVar11;
              local_78 = puVar11[1];
              local_70 = puVar11[2];
              local_68 = puVar11[3];
              local_60 = puVar11[4];
              local_58 = puVar11[5];
              local_50 = (float)((ulonglong)puVar11[6] >> 0x20);
              fStack_4c = (float)puVar11[6];
              local_48 = (float)((ulonglong)puVar11[7] >> 0x20);
              _local_50 = CONCAT44(local_50 + *(float *)(this + 0x158),
                                   fStack_4c + *(float *)(this + 0x15c));
              _local_48 = CONCAT44(local_48 + *(float *)(this + 0x160),(int)puVar11[7]);
              (**(code **)(*piVar8 + 0x3c))(piVar8,&local_80);
              if (piVar10 != (int *)0x0) {
                piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
                while (piVar10 != (int *)0x0) {
                  piVar12 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c4c5);
                  if (piVar12 != (int *)0x0) goto LAB_001517b0;
                  piVar10 = (int *)piVar10[0x14];
                  if (piVar10 == (int *)0x0) {
                    piVar10 = (int *)0x0;
                  }
                  else {
                    piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
                  }
                }
                piVar12 = (int *)0x0;
LAB_001517b0:
                if (piVar12 != (int *)0x0) {
                  uVar14 = (**(code **)(*piVar12 + 0x74))();
                  *(undefined1 *)((int)piVar8 + 0x10a) = uVar14;
                }
              }
            }
          }
        }
      }
      else {
        this[0x16c] = (ObjectSpawner)0x0;
      }
      if (this[0x16c] == (ObjectSpawner)0x0) {
        iVar4 = getRootParent((ICompositeObject *)this);
        local_c0 = 0.0;
        local_bc = 0.0;
        local_b8 = 0.0;
        if ((iVar4 != 0) && (piVar10 = *(int **)(iVar4 + 0x60), piVar10 != (int *)0x0)) {
          uVar3 = (**(code **)(*piVar8 + 0x30))(piVar8);
          (**(code **)(*piVar10 + 0x74))(&local_90,piVar10,uVar3);
          local_c0 = local_90;
          local_bc = local_8c;
          local_b8 = local_88;
        }
        piVar10 = (int *)piVar8[0x18];
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0xd8))(piVar10,0);
          (**(code **)(*piVar10 + 0x40))(piVar10,&local_c0);
        }
        if (piVar8 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
        while (piVar10 != (int *)0x0) {
          piVar12 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c4c5);
          if (piVar12 != (int *)0x0) goto LAB_0015194c;
          piVar10 = (int *)piVar10[0x14];
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
          }
        }
        piVar12 = (int *)0x0;
LAB_0015194c:
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x8c))(piVar12,0);
          *(undefined1 *)((int)piVar8 + 0x10a) = 0;
        }
      }
    }
    this[0x154] = (ObjectSpawner)0x0;
  }
  return;
}



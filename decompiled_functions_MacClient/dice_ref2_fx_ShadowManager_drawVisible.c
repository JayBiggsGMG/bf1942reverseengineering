/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::drawVisible
 * Entry: 0035b834
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::drawVisible(dice::ref2::geom::ITerrain*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::fx::ShadowManager::drawVisible
          (ShadowManager *this,ITerrain *param_1,IRenderView *param_2)

{
  int iVar1;
  bool bVar2;
  ShadowManager *this_00;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  ICompositeObject *pIVar7;
  int *piVar8;
  longlong lVar9;
  ITerrain *pIVar10;
  longlong lVar11;
  IRenderView *pIVar12;
  int *piVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  ObjectFlagPredicator aOStack_b0 [8];
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  longlong local_80;
  
  lVar11 = (longlong)(int)param_2;
  lVar9 = (longlong)(int)param_1;
  this_00 = (ShadowManager *)FUN_007a44bc(this);
  piVar3 = (int *)(**(code **)(*world::objectManager + 0x74))();
  if (piVar3[1] != 0) {
    piVar3[1] = 0;
  }
  *(int *)(this_00 + 0x2c) = *(int *)(this_00 + 0x2c) + 1;
  for (iVar4 = *(int *)this_00; iVar4 != *(int *)this_00 + *(int *)(this_00 + 4) * 0x44;
      iVar4 = iVar4 + 0x44) {
    *(undefined1 *)(iVar4 + 0x28) = 0;
    *(undefined1 *)(iVar4 + 0x2a) = 0;
  }
  world::ObjectFlagPredicator::ObjectFlagPredicator(aOStack_b0,0x2000082);
  pIVar12 = (IRenderView *)lVar11;
  iVar4 = (**(code **)(*(int *)pIVar12 + 0x5c))(lVar11);
  local_9c = *(undefined4 *)(iVar4 + 0x30);
  local_98 = *(undefined4 *)(iVar4 + 0x34);
  local_94 = *(undefined4 *)(iVar4 + 0x38);
  (**(code **)(*world::objectManager + 0x30))(0x4049000000000000,world::objectManager,&local_9c);
  if (piVar3[1] != 0) {
    dVar19 = 1.0199999809265137;
    dVar20 = 100.0;
    dVar21 = 2.0;
    dVar22 = 3.0;
    dVar16 = 0.0008999999845400453;
    bVar2 = true;
    dVar18 = 10.0;
    iVar4 = 0;
    dVar17 = 255.0;
    for (piVar13 = (int *)*piVar3; pIVar10 = (ITerrain *)lVar9,
        piVar13 != (int *)(*piVar3 + piVar3[1] * 4); piVar13 = piVar13 + 1) {
      piVar8 = (int *)*piVar13;
      puVar5 = (undefined4 *)findObjectShadow(this_00,piVar8[0x12]);
      if (puVar5 == (undefined4 *)0x0) {
        if (bVar2) {
          puVar5 = (undefined4 *)findFreeShadow(this_00);
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[2] = piVar8;
            puVar5[4] = piVar8[0x12];
            *(undefined1 *)((int)puVar5 + 0x2a) = 1;
            goto LAB_0035b9f4;
          }
          bVar2 = false;
        }
      }
      else {
        if (*(char *)((int)puVar5 + 0x29) != '\0') {
          *(undefined1 *)((int)puVar5 + 0x2a) = 1;
        }
LAB_0035b9f4:
        if (puVar5 != (undefined4 *)0x0) {
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x30))(piVar8);
          local_a0 = pfVar6[2];
          local_a8 = *pfVar6;
          local_a4 = pfVar6[1];
          dVar14 = (double)(**(code **)(*(int *)pIVar10 + 0x44))(lVar9);
          dVar14 = (double)_fabs((double)(float)((double)local_a4 - dVar14));
          dVar14 = (double)(float)dVar14;
          if (dVar14 <= dVar18) {
            if (piVar8 == (int *)0x0) {
              pIVar7 = (ICompositeObject *)0x0;
            }
            else {
              pIVar7 = (ICompositeObject *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
            }
            if (pIVar7 != (ICompositeObject *)0x0) {
              piVar8 = (int *)world::getRootParent(pIVar7);
            }
            dVar15 = (double)(**(code **)(*piVar8 + 0x40))();
            puVar5[6] = (float)(dVar19 * dVar15);
            if (dVar20 < (double)(float)(dVar19 * dVar15)) {
              puVar5[6] = (float)dVar20;
            }
            (**(code **)(*(int *)*puVar5 + 0x48))
                      ((double)(float)(dVar21 * (double)(float)puVar5[6]));
            (**(code **)(*(int *)*puVar5 + 0x50))
                      ((double)(float)(dVar21 * (double)(float)puVar5[6]));
            (**(code **)(*(int *)*puVar5 + 0x28))((double)(float)puVar5[6]);
            (**(code **)(*(int *)*puVar5 + 0x30))
                      ((double)(float)(dVar22 * (double)(float)puVar5[6]));
            if (*(char *)((int)puVar5 + 0x2a) == '\0') {
              local_8c = (float)puVar5[8] - local_a4;
              local_90 = (float)puVar5[7] - local_a8;
              local_88 = (float)puVar5[9] - local_a0;
              if (dVar16 < (double)(local_88 * local_88 + local_90 * local_90 + local_8c * local_8c)
                 ) goto LAB_0035bb78;
            }
            else {
LAB_0035bb78:
              *(undefined1 *)((int)puVar5 + 0x2a) = 1;
              iVar4 = iVar4 + 1;
            }
            iVar1 = (int)-(float)(dVar17 * (double)(float)(dVar14 / dVar18) - dVar17);
            local_80 = (longlong)iVar1;
            *(char *)(puVar5 + 3) = (char)iVar1;
            puVar5[5] = *(undefined4 *)(this_00 + 0x2c);
            *(undefined1 *)(puVar5 + 10) = 1;
          }
          else {
            *(undefined1 *)((int)puVar5 + 0x2a) = 0;
          }
        }
      }
    }
    if (0 < iVar4) {
      generate(this_00,pIVar10,pIVar12);
    }
    apply(this_00,pIVar10,pIVar12);
  }
  FUN_007a4508();
  return;
}



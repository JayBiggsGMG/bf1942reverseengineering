// Function: FUN_00798c90
// Address: 00798c90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00798c90(double *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  char cStack_36;
  char cStack_35;
  int local_34;
  int *local_30;
  undefined4 uStack_2c;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
  piVar5 = DAT_00a89fb0;
  local_30 = DAT_00a89fb0;
  fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
  dStack_20 = (double)(fVar9 + (float10)*param_1);
LAB_00798cc0:
  do {
    iVar2 = local_34;
    iVar6 = *(int *)(local_34 + 0x14);
    piVar7 = *(int **)(iVar6 + 4);
    if ((piVar7 == (int *)0x0) || (*(int *)(iVar6 + 8) - (int)piVar7 >> 2 == 0)) goto LAB_00798e96;
    puVar1 = (undefined4 *)*piVar7;
    uStack_2c = CONCAT31(uStack_2c._1_3_,*(undefined1 *)(iVar6 + 0x10));
    if (4 < (int)(*(int *)(iVar6 + 8) - (int)piVar7 & 0xfffffffcU)) {
      piVar8 = (int *)(*(int *)(iVar6 + 8) + -4);
      iVar2 = *piVar8;
      dStack_28 = (double)CONCAT44(dStack_28._4_4_,iVar2);
      *piVar8 = *piVar7;
      FUN_007969b0(piVar7,iVar2,uStack_2c);
    }
    if ((*(int *)(iVar6 + 4) != 0) && (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2 != 0)) {
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + -4;
    }
    fVar9 = (float10)(**(code **)(*piVar5 + 0xc))();
    dStack_28 = (double)fVar9;
    uVar4 = (**(code **)(*(int *)*puVar1 + 0xcc))();
  } while (((((uVar4 & 0xffff) == 0) ||
            (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
            *(short *)((int)piVar7 + 6) != (short)(uVar4 >> 0x10))) || (iVar6 = *piVar7, iVar6 == 0)
           ) || ((*(uint *)(iVar6 + 0x10) >> 2 & 1) == 0));
  dStack_18 = 0.0;
  cVar3 = (**(code **)(*(int *)*puVar1 + 0x24))(&dStack_18,&cStack_36,&cStack_35);
  if (cVar3 != '\0') {
    if (cStack_36 != '\0') {
      fVar9 = (float10)(**(code **)(*piVar5 + 0xc))();
      *(double *)(puVar1 + 0x14) = (double)(fVar9 - (float10)dStack_28);
      *(undefined1 *)(puVar1 + 5) = 1;
      iVar6 = *(int *)(local_34 + 0x1c);
      dStack_28 = (double)CONCAT44(dStack_28._4_4_,*(undefined4 *)(iVar6 + 4));
      piVar5 = (int *)FUN_0045baf0(0xc);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar6;
        piVar5[1] = dStack_28._0_4_;
        piVar5[2] = (int)puVar1;
      }
      FUN_0056e820(1);
      *(int **)(iVar6 + 4) = piVar5;
      *(int **)piVar5[1] = piVar5;
      puVar1[3] = 0;
      piVar5 = local_30;
      goto LAB_00798cc0;
    }
    if (cStack_35 != '\0') {
      *(undefined1 *)((int)puVar1 + 0x49) = 1;
      iVar6 = (**(code **)(*(int *)*puVar1 + 8))();
      if (iVar6 == 0) {
        puVar1[3] = puVar1[3] + *(int *)(local_34 + 0x84);
      }
      else if (iVar6 == 1) {
        puVar1[3] = puVar1[3] + *(int *)(local_34 + 0x88);
      }
      else if (iVar6 == 2) {
        puVar1[3] = puVar1[3] + *(int *)(local_34 + 0x8c);
      }
      goto LAB_00798cc0;
    }
  }
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 5) = 0;
  goto LAB_00798cc0;
LAB_00798e96:
  if (*(int *)(local_34 + 0x20) != 0) {
    fVar9 = (float10)(**(code **)(*piVar5 + 0xc))();
    if ((float10)_DAT_008d2a78 <= (float10)dStack_20 - fVar9) {
      dStack_10 = (double)((float10)dStack_20 - fVar9);
      if (*(undefined4 **)(iVar2 + 0x1c) == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)**(undefined4 **)(iVar2 + 0x1c);
      }
      if (piVar7 != *(int **)(local_34 + 0x1c)) {
        do {
          puVar1 = (undefined4 *)piVar7[2];
          cVar3 = (**(code **)(*(int *)*puVar1 + 0xb8))();
          if (cVar3 == '\0') {
            fVar9 = (float10)(**(code **)(*piVar5 + 0xc))();
            dStack_18 = (double)fVar9;
            cVar3 = (**(code **)(*(int *)*puVar1 + 0x24))(&dStack_10,&cStack_35,0);
            if (cVar3 == '\0') {
              fVar9 = (float10)(**(code **)(*piVar5 + 0xc))();
              *(undefined1 *)(puVar1 + 0x12) = 0;
              *(double *)(puVar1 + 0x14) =
                   (double)((fVar9 - (float10)dStack_18) + (float10)*(double *)(puVar1 + 0x14));
            }
            else {
              fVar9 = (float10)(**(code **)(*piVar5 + 0xc))();
              *(double *)(puVar1 + 0x14) =
                   (double)((fVar9 - (float10)dStack_18) + (float10)*(double *)(puVar1 + 0x14));
              if (cStack_35 != '\0') {
                piVar8 = (int *)*piVar7;
                goto LAB_00798fe4;
              }
              *(undefined1 *)(puVar1 + 0x12) = 1;
            }
            puVar1[3] = 0;
            *(undefined1 *)(puVar1 + 5) = 0;
            piVar8 = (int *)*piVar7;
            if (piVar7 != *(int **)(local_34 + 0x1c)) {
              *(int **)piVar7[1] = piVar8;
              *(int *)(*piVar7 + 4) = piVar7[1];
              FUN_0045bb60(piVar7);
              *(int *)(local_34 + 0x20) = *(int *)(local_34 + 0x20) + -1;
            }
            fVar9 = (float10)(**(code **)(*piVar5 + 0xc))();
            if ((float10)dStack_20 < fVar9) {
              return;
            }
            dStack_10 = (double)((float10)dStack_20 - fVar9);
          }
          else {
            piVar8 = (int *)*piVar7;
            if (piVar7 != *(int **)(local_34 + 0x1c)) {
              *(int **)piVar7[1] = piVar8;
              *(int *)(*piVar7 + 4) = piVar7[1];
              FUN_0045bb60(piVar7);
              *(int *)(local_34 + 0x20) = *(int *)(local_34 + 0x20) + -1;
            }
            *(undefined1 *)(puVar1 + 5) = 0;
            puVar1[3] = 0;
            piVar5 = local_30;
          }
LAB_00798fe4:
          piVar7 = piVar8;
          if (piVar8 == *(int **)(local_34 + 0x1c)) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}



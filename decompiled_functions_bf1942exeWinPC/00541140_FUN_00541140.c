// Function: FUN_00541140
// Address: 00541140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00541140(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  float10 fVar11;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar3 = (**(code **)(*DAT_0097d764 + 0x74))();
  FUN_005093c0(0x2000000);
  iVar4 = (**(code **)(*param_1 + 0x3c))();
  uStack_18 = *(undefined4 *)(iVar4 + 0x30);
  uStack_14 = *(undefined4 *)(iVar4 + 0x34);
  uStack_10 = *(undefined4 *)(iVar4 + 0x38);
  uStack_24 = *(undefined4 *)(iVar4 + 0x30);
  uStack_1c = *(undefined4 *)(iVar4 + 0x38);
  uStack_20 = *(undefined4 *)(iVar4 + 0x34);
  (**(code **)(*DAT_0097d764 + 0x38))
            (&uStack_24,*(undefined4 *)(param_1[0x47] + 0x200),iVar3,&uStack_2c);
  piVar5 = (int *)FUN_00508de0();
  iVar4 = -1;
  piVar6 = (int *)FUN_00406840();
  if (piVar6 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar6 + 0x74))();
  }
  fVar1 = *(float *)(param_1[0x47] + 0x200);
  piVar6 = *(int **)(iVar3 + 4);
  do {
    while( true ) {
      if (piVar6 == *(int **)(iVar3 + 8)) {
        return;
      }
      piVar8 = (int *)*piVar6;
      if ((((((piVar8 != (int *)0x0) && (piVar8 != piVar5)) &&
            (iVar7 = (**(code **)(*piVar8 + 0x24))(0xc4a4,0xc4a4), iVar7 != 0)) &&
           ((piVar8 = (int *)FUN_00540fe0(), piVar8 != (int *)0x0 && ((piVar8[1] & 1U) == 0)))) &&
          (((piVar8[1] & 0x1000U) != 0 && (*(char *)(piVar8[0x47] + 0x204) == '\0')))) &&
         ((piVar9 = (int *)FUN_00406840(), piVar9 == (int *)0x0 ||
          (iVar7 = (**(code **)(*piVar9 + 0x74))(), iVar4 != iVar7)))) break;
LAB_00541375:
      piVar6 = piVar6 + 1;
    }
    (**(code **)(*piVar8 + 0x3c))();
    iVar7 = FUN_00440760(&uStack_1c,auStack_28);
    uStack_2c = *(undefined4 *)(iVar7 + 8);
    puVar10 = (undefined4 *)FUN_0040caf0(1);
    *puVar10 = 0;
    fVar11 = (float10)FUN_0040c8b0();
    if ((float10)(fVar1 * fVar1) < fVar11) goto LAB_00541375;
    fVar2 = (float)(SQRT(fVar11) / (float10)*(float *)(param_1[0x47] + 0x200));
    fVar11 = (float10)FUN_004966c0(0x3ecccccd,_DAT_008f73a8 * fVar2);
    if (((float)param_1[0x49] != _DAT_008c41ac) && ((float10)(float)param_1[0x49] <= fVar11))
    goto LAB_00541375;
    param_1[0x49] = (int)(float)fVar11;
    if ((int *)param_1[0x44] == (int *)0x0) goto LAB_00541375;
    iVar7 = *(int *)param_1[0x44];
    fVar11 = (float10)FUN_004966c0(0x3dcccccd,fVar2);
    (**(code **)(iVar7 + 0x18))(0,(float)fVar11);
    (**(code **)(*(int *)param_1[0x44] + 0x10))();
    piVar6 = piVar6 + 1;
  } while( true );
}



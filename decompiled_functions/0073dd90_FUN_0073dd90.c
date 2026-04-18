// Function: FUN_0073dd90
// Address: 0073dd90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0073dd90(int *param_1,int param_2,int param_3,int *param_4)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_ESI;
  int *unaff_EDI;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 **ppuVar11;
  undefined4 uVar12;
  float fStack_74;
  int *piStack_70;
  undefined4 *local_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  float *pfStack_5c;
  int *local_58;
  int *local_54;
  float fStack_50;
  int *piStack_4c;
  int *apiStack_48 [2];
  undefined4 *puStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *piStack_34;
  float local_30;
  int *local_2c;
  int iStack_28;
  int *piStack_24;
  float fStack_20;
  int *piStack_1c;
  int *piStack_18;
  
  local_54 = param_1;
  local_30 = (float)FUN_0045baf0(0x18);
  if (local_30 != 0.0) {
    *(float *)local_30 = local_30;
  }
  if ((float *)((int)local_30 + 4) != (float *)0x0) {
    *(float *)((int)local_30 + 4) = local_30;
  }
  local_2c = (int *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_58 = (int *)0x3f800000;
  piStack_68 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))();
  uVar3 = (**(code **)(*piStack_68 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (pfVar5 = (float *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)pfVar5 + 6) != (short)(uVar3 >> 0x10))) {
    piStack_60 = (int *)0x0;
  }
  else {
    piStack_60 = (int *)*pfVar5;
  }
  piVar7 = piStack_60 + 9;
  piVar8 = (int *)0x0;
  if (piVar7 == (int *)0x0) {
    piStack_64 = (int *)0x0;
  }
  else {
    piStack_64 = (int *)piStack_60[0xb];
    piVar8 = (int *)*piVar7;
  }
  (**(code **)(*piVar8 + 0x24))();
  iVar4 = (**(code **)(**(int **)(piStack_64[1] + 0x20) + 0x94))();
  piVar8 = *(int **)(*(int *)(iVar4 + 0x14) + 4);
  if (piVar7 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = piStack_60[0xc];
  }
  uVar12 = 3;
  iVar4 = (**(code **)(**(int **)(*(int *)(iVar4 + 4) + 0x20) + 0x94))(3);
  local_6c = *(undefined4 **)(*(int *)(iVar4 + 8) + 0x10);
  if (*(int *)(param_3 + 8) == 0) {
    if ((param_1[0x5f] & 1 << ((byte)local_6c & 0x1f)) == 0) {
      (**(code **)(*param_1 + 8))(param_2);
      FUN_00740930(param_2,0x3f4ccccd,&piStack_4c);
      iVar4 = 0;
      cVar2 = (**(code **)(*unaff_ESI + 0x84))(unaff_EDI,&piStack_4c);
      while (cVar2 == '\0') {
        FUN_00740930(param_2,0x3f4ccccd,&local_54);
        iVar4 = iVar4 + 1;
        if (0x13 < iVar4) {
          pfVar5 = (float *)(**(code **)(*param_1 + 0x10))(2,param_2);
          fStack_50 = pfVar5[1];
          local_54 = (int *)*pfVar5;
          break;
        }
        cVar2 = (**(code **)(*param_4 + 0x84))(2,&local_54);
      }
      fVar9 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(local_54,fStack_50);
      fStack_50 = (float)(fVar9 + (float10)_DAT_008f7210);
      local_54 = apiStack_48[0];
      piStack_4c = piStack_60;
      local_2c = piStack_60;
      piStack_34 = apiStack_48[0];
      iStack_28 = param_1[0x3b];
      local_30 = fStack_50;
      FUN_004b4d50(local_3c,&piStack_34);
      fVar1 = (float)param_1[param_2 + 0x25];
LAB_0073e19f:
      iVar4 = FUN_0045baf0(0x20);
      if (iVar4 != 0) {
        FUN_00781880(fVar1 * _DAT_008d5c04 + fStack_74,2,&puStack_40);
        uVar12 = FUN_00727470();
        goto LAB_0073e425;
      }
LAB_0073dfff:
      uVar12 = FUN_00727470();
      goto LAB_0073e425;
    }
    iVar4 = FUN_0045baf0(0x20);
    if (iVar4 != 0) {
      piVar7 = piStack_70;
      uVar12 = (**(code **)(*piStack_60 + 0x18))(fStack_74,unaff_ESI,piStack_70);
      uVar12 = FUN_0073cc20(uVar12);
      FUN_007a2d30(uVar12,fStack_74,unaff_ESI,piVar7);
      uVar12 = FUN_00727470();
      goto LAB_0073e425;
    }
  }
  else {
    piVar7 = *(int **)(param_3 + 4);
    if (*(int *)(param_3 + 8) != 1) {
      if (piVar7 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)*piVar7;
      }
      if (piVar8 == piVar7) {
        if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
LAB_0073e3bb:
          iVar4 = FUN_0045baf0(0x2c);
          if (iVar4 != 0) {
            (**(code **)(*piStack_60 + 0x18))();
            local_54 = (int *)0x0;
            fStack_50 = 0.0;
            FUN_0074f6a0();
            ppuVar11 = &puStack_40;
            uVar10 = 3;
            piVar7 = piStack_70;
            uVar12 = FUN_0073c730(&local_54);
            FUN_007a2cc0(uVar12,piStack_64,unaff_ESI,uVar10,ppuVar11,piVar7);
          }
          uVar12 = FUN_00727470();
          goto LAB_0073e425;
        }
      }
      else {
        do {
          iVar4 = (**(code **)(*(int *)piVar8[2] + 4))();
          if ((iVar4 == 0) &&
             (piStack_60 = piStack_68,
             (1 << ((byte)local_6c & 0x1f) & *(uint *)(piVar8[2] + 0x17c)) != 0)) goto LAB_0073e3bb;
          piVar7 = (int *)0x0;
          if (*(undefined4 **)(param_3 + 4) != (undefined4 *)0x0) {
            piVar7 = (int *)**(undefined4 **)(param_3 + 4);
          }
          if (piVar8 != piVar7) {
            (**(code **)(*(int *)piVar8[2] + 0x10))(local_6c,param_2);
            iVar4 = 0;
            FUN_00740930(param_2,0x3f4ccccd,&fStack_50);
            cVar2 = (**(code **)(*unaff_EDI + 0x84))(param_4,&fStack_50);
            while (cVar2 == '\0') {
              FUN_00740930(param_2,0x3f4ccccd,&local_58);
              iVar4 = iVar4 + 1;
              if (0x13 < iVar4) {
                pfVar5 = (float *)(**(code **)(*piStack_70 + 0x10))(uVar12,param_2);
                local_54 = (int *)pfVar5[1];
                local_58 = (int *)*pfVar5;
                break;
              }
              cVar2 = (**(code **)(iRam00000002 + 0x84))(uVar12,&local_58);
            }
            piVar7 = DAT_00a89fb8;
            pfVar5 = (float *)FUN_0040caf0(1);
            piStack_68 = (int *)*pfVar5;
            local_6c = (undefined4 *)FUN_0040caf0(0);
            fVar9 = (float10)(**(code **)(*piVar7 + 0x98))(*local_6c,*pfVar5);
            piStack_34 = (int *)*pfStack_5c;
            local_30 = (float)(fVar9 + (float10)_DAT_008f7210);
            local_2c = local_58;
            piStack_1c = local_58;
            piStack_18 = local_54;
            piStack_24 = piStack_34;
            fStack_20 = local_30;
            FUN_004b4d50(local_3c,&piStack_24);
            piStack_64 = (int *)(*(float *)(piVar8[2] + 0x94 + param_2 * 4) * _DAT_008d5c04 +
                                (float)pfVar5);
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != *(int **)(param_3 + 4));
      }
      iVar4 = FUN_0045baf0(0x20);
      if (iVar4 != 0) {
        FUN_00781880(piStack_64,2,&puStack_40);
        uVar12 = FUN_00727470();
        goto LAB_0073e425;
      }
      goto LAB_0073dfff;
    }
    if (piVar7 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar7;
    }
    iVar6 = (**(code **)(**(int **)(iVar4 + 8) + 4))();
    if ((iVar6 != 0) ||
       ((1 << ((byte)local_6c & 0x1f) & *(uint *)(*(int *)(iVar4 + 8) + 0x17c)) == 0)) {
      FUN_00740930(param_2,0x3f4ccccd,apiStack_48);
      iVar6 = 0;
      cVar2 = (**(code **)(*piVar8 + 0x84))(unaff_ESI,apiStack_48);
      while (cVar2 == '\0') {
        FUN_00740930(param_2,0x3f4ccccd,&fStack_50);
        iVar6 = iVar6 + 1;
        if (0x13 < iVar6) {
          pfVar5 = (float *)(**(code **)(**(int **)(iVar4 + 8) + 0x10))(param_4,param_2);
          piStack_4c = (int *)pfVar5[1];
          fStack_50 = *pfVar5;
          break;
        }
        cVar2 = (**(code **)(*unaff_EDI + 0x84))(param_4,&fStack_50);
      }
      fVar9 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(fStack_50,piStack_4c);
      fStack_50 = (float)(fVar9 + (float10)_DAT_008f7210);
      local_54 = apiStack_48[0];
      piStack_34 = apiStack_48[0];
      piStack_4c = piStack_64;
      local_2c = piStack_64;
      iStack_28 = piStack_60[0x3b];
      local_30 = fStack_50;
      FUN_004b4d50(local_3c,&piStack_34);
      iVar4 = 0;
      if (*(int **)(param_3 + 4) != (int *)0x0) {
        iVar4 = **(int **)(param_3 + 4);
      }
      fVar1 = *(float *)(*(int *)(iVar4 + 8) + 0x94 + param_2 * 4);
      goto LAB_0073e19f;
    }
    iVar4 = FUN_0045baf0(0x20);
    if (iVar4 != 0) {
      piVar7 = piStack_70;
      uVar12 = (**(code **)(*piStack_60 + 0x18))(fStack_74,unaff_ESI,piStack_70);
      uVar12 = FUN_0073cc20(uVar12);
      FUN_007a2d30(uVar12,fStack_74,unaff_ESI,piVar7);
      uVar12 = FUN_00727470();
      goto LAB_0073e425;
    }
  }
  uVar12 = FUN_00727470();
LAB_0073e425:
  (**(code **)(*piStack_70 + 0x40))(uVar12);
  if (puStack_40 == (undefined4 *)0x0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *puStack_40;
  }
  FUN_0078ffe0(&local_58,uVar12,puStack_40);
  FUN_0045bb60(puStack_40);
  return;
}



// Function: FUN_007fb640
// Address: 007fb640


void FUN_007fb640(void)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  float local_28;
  uint local_24;
  int local_20;
  float local_1c;
  int local_18;
  float local_14;
  int local_10;
  undefined1 local_c [12];
  
  if (DAT_00a8fcd4 != 0) {
    FUN_0054d820(0,0);
    puVar7 = DAT_00a8fd4c;
    if (DAT_00a8fd4c != DAT_00a8fd50) {
      do {
        uVar1 = *puVar7;
        if (uVar1 != 0) {
          FUN_007fe750();
          FUN_0045bb60(uVar1);
        }
        puVar7 = puVar7 + 1;
      } while (puVar7 != DAT_00a8fd50);
    }
    if (DAT_00a8fd4c != (uint *)0x0) {
      FUN_0045bb60(DAT_00a8fd4c);
    }
    DAT_00a8fd4c = (uint *)0x0;
    DAT_00a8fd50 = (uint *)0x0;
    DAT_00a8fd54 = 0;
    if (DAT_00a8fcd8 != 0) {
      FUN_00458fb0(local_c);
      iVar2 = FUN_00804af0();
      local_20 = iVar2;
      FUN_00459000(local_c);
      local_18 = FUN_00804af0();
      local_28 = 0.0;
      if (DAT_00a8fcd8 < 0x12) {
        pfVar3 = (float *)FUN_00459050(local_c);
        local_28 = *pfVar3;
      }
      else if (DAT_00a8fcd8 < 0x1a) {
        iVar4 = FUN_00459050(local_c);
        local_28 = *(float *)(iVar4 + 4);
      }
      else if (DAT_00a8fcd8 < 0x22) {
        iVar4 = FUN_00459050(local_c);
        local_28 = *(float *)(iVar4 + 8);
      }
      local_14 = (float)local_18;
      local_1c = (float)local_20;
      iVar4 = FUN_00804af0();
      DAT_00a8fcdc = iVar4 + DAT_00a8fcd8;
      local_24 = 0;
      if (DAT_00a8fcdc != 0) {
        iVar4 = -iVar2;
        do {
          uVar1 = local_24;
          local_10 = iVar4;
          if ((int)local_24 < iVar2) {
            uVar8 = 2;
            if ((float)(int)local_24 < local_1c * local_28) {
              uVar8 = 10;
            }
LAB_007fb800:
            iVar2 = FUN_0045baf0(0x14);
            if (iVar2 == 0) {
LAB_007fb835:
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_007fe440(uVar8);
            }
          }
          else {
            if ((int)local_24 < local_18 + iVar2) {
              uVar8 = 4;
              if ((float)iVar4 < local_14 * local_28) {
                uVar8 = 0xc;
              }
              goto LAB_007fb800;
            }
            iVar2 = FUN_0045baf0(0x14);
            if (iVar2 == 0) goto LAB_007fb835;
            uVar5 = FUN_007fe440(1);
          }
          local_24 = uVar5;
          if (*(int *)(uVar5 + 0xc) == 0) {
            FUN_007fe750();
            FUN_0045bb60(uVar5);
            DAT_00a8fcdc = uVar1;
            break;
          }
          if ((DAT_00a8fd4c == (uint *)0x0) ||
             ((uint)(DAT_00a8fd54 - (int)DAT_00a8fd4c >> 2) <=
              (uint)((int)DAT_00a8fd50 - (int)DAT_00a8fd4c >> 2))) {
            FUN_0056dcd0(DAT_00a8fd50,1,&local_24);
          }
          else {
            if (DAT_00a8fd50 != (uint *)0x0) {
              *DAT_00a8fd50 = uVar5;
            }
            DAT_00a8fd50 = DAT_00a8fd50 + 1;
          }
          (**(code **)(**(int **)(uVar5 + 0xc) + 0x3c))(*(int **)(uVar5 + 0xc),0xffffd8f0);
          (**(code **)(**(int **)(uVar5 + 0xc) + 0x30))(*(int **)(uVar5 + 0xc),0,0,1);
          local_24 = uVar1 + 1;
          iVar4 = iVar4 + 1;
          iVar2 = local_20;
          local_10 = iVar4;
        } while (local_24 < DAT_00a8fcdc);
      }
      puVar7 = DAT_00a8fd4c;
      if (DAT_00a8fd4c != DAT_00a8fd50) {
        do {
          iVar4 = DAT_00a8fd5c;
          iVar2 = *(int *)(DAT_00a8fd5c + 4);
          piVar6 = (int *)FUN_0045baf0(0xc);
          if (piVar6 != (int *)0x0) {
            *piVar6 = iVar4;
            piVar6[1] = iVar2;
            piVar6[2] = *puVar7;
          }
          FUN_0056e820(1);
          *(int **)(iVar4 + 4) = piVar6;
          *(int **)piVar6[1] = piVar6;
          puVar7 = puVar7 + 1;
        } while (puVar7 != DAT_00a8fd50);
      }
    }
  }
  return;
}



// Function: FUN_007661e0
// Address: 007661e0


void __fastcall
FUN_007661e0(undefined1 *param_1,undefined4 *param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,char param_8)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_1c [12];
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar2 = param_3;
  if (((uint)param_3[1] >> 0x16 & 1) == 0) {
    *param_1 = 0;
  }
  else {
    param_3 = (int *)param_3[8];
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00748870(&param_3);
    param_3 = *(int **)(param_4 + 0x20);
    FUN_00748870(&param_3);
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x24))();
    puVar6 = &DAT_0095a0cc;
    do {
      uVar1 = *puVar6;
      pfVar5 = (float *)(**(code **)(*(int *)piVar2[8] + 0xa0))(auStack_1c,uVar1);
      if (param_8 != '\0') {
LAB_0076632e:
        *param_1 = 1;
        *param_2 = uVar1;
        goto LAB_0076633b;
      }
      uStack_30 = param_6;
      uStack_34 = param_5;
      uStack_2c = param_7;
      fStack_28 = *pfVar4 * *pfVar5 + pfVar4[4] * pfVar5[1] + pfVar5[2] * pfVar4[8] + pfVar4[0xc];
      fStack_24 = pfVar4[1] * *pfVar5 + pfVar5[1] * pfVar4[5] + pfVar5[2] * pfVar4[9] + pfVar4[0xd];
      fStack_20 = *pfVar5 * pfVar4[2] + pfVar5[2] * pfVar4[10] + pfVar4[6] * pfVar5[1] + pfVar4[0xe]
      ;
      cVar3 = (**(code **)(*DAT_00a89fb8 + 0x50))(&fStack_28,&uStack_34,local_10,0,0x3f400000,1);
      if (cVar3 == '\0') goto LAB_0076632e;
      puVar6 = puVar6 + 1;
    } while ((int)puVar6 < 0x95a0d8);
    *param_1 = 0;
LAB_0076633b:
    if (local_c != 0) {
      FUN_0045bb60(local_c);
      return;
    }
  }
  return;
}



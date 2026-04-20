/*
 * Program: BF1942_r.exe
 * Function: FUN_004e97b5
 * Entry: 004e97b5
 * Naming: address-based
 */


void FUN_004e97b5(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float10 fVar6;
  float in_stack_00000010;
  undefined4 in_stack_00000018;
  int in_stack_00000020;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [3];
  undefined1 local_18 [8];
  int local_10;
  float local_c;
  int *local_8;
  
  iVar2 = (**(code **)(*DAT_00c285d4 + 0x74))();
  local_10 = iVar2;
  FUN_0057bbd3(0x2000000);
  (**(code **)(*DAT_00c285d4 + 0x38))(&stack0x00000004,in_stack_00000010,iVar2,local_18);
  piVar5 = *(int **)(iVar2 + 4);
  if (piVar5 != *(int **)(iVar2 + 8)) {
    do {
      piVar1 = (int *)*piVar5;
      local_8 = piVar5;
      iVar3 = (**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
      if ((iVar3 != 0) && (in_stack_00000020 != iVar3)) {
        puVar8 = &stack0x00000004;
        puVar7 = local_3c;
        (**(code **)(*piVar1 + 0x34))(puVar7,puVar8);
        pfVar4 = (float *)thunk_FUN_0046e4f4(puVar7,puVar8);
        local_30 = *pfVar4;
        local_2c = pfVar4[1];
        local_28 = pfVar4[2];
        fVar6 = (float10)thunk_FUN_004273e3(local_30 * local_30 +
                                            local_2c * local_2c + local_28 * local_28);
        local_c = (float)fVar6;
        piVar5 = local_8;
        iVar2 = local_10;
        if ((fVar6 < (float10)in_stack_00000010) &&
           (iVar3 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), piVar5 = local_8, iVar2 = local_10,
           iVar3 == 0x9493)) {
          FUN_0056a0bd(0,local_c,in_stack_00000018);
          iVar2 = thunk_FUN_00420276();
          piVar1 = *(int **)(iVar2 + 0x60);
          piVar5 = local_8;
          iVar2 = local_10;
          if (piVar1 != (int *)0x0) {
            local_24[0] = local_30;
            local_24[2] = local_28;
            local_24[1] = 0.0;
            thunk_FUN_0042be2c();
            local_24[1] = 7.0;
            local_24[0] = local_24[0] * -11.0;
            local_24[2] = local_24[2] * -11.0;
            (**(code **)(*piVar1 + 0x38))();
            (**(code **)(*piVar1 + 0x40))(local_24);
            piVar5 = local_8;
            iVar2 = local_10;
          }
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(iVar2 + 8));
  }
  return;
}



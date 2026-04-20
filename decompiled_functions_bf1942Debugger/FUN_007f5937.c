/*
 * Program: BF1942_r.exe
 * Function: FUN_007f5937
 * Entry: 007f5937
 * Naming: address-based
 */


undefined4 FUN_007f5937(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  piVar1 = param_1;
  local_10 = 0.0;
  local_20 = in_ECX;
  local_18 = (**(code **)(*param_1 + 8))();
  (**(code **)(*param_1 + 4))(2);
  cVar3 = (**(code **)(*param_1 + 0xb8))();
  if (cVar3 == '\0') {
    uVar4 = (**(code **)(*param_1 + 0xcc))();
    piVar5 = (int *)FUN_007f13a4(uVar4);
    if (piVar5 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      local_24 = (int *)piVar5[8];
      local_1c = (**(code **)(*piVar5 + 0x18))();
      if (local_18 == 0) {
        param_1 = (int *)0x3f866666;
        local_8 = 1.5;
      }
      else if (local_18 == 1) {
        param_1 = (int *)0x3f733333;
        local_8 = 1.575;
      }
      else {
        local_8 = 1.425;
        param_1 = (int *)0x3f800000;
      }
      if (((uint)piVar5[4] >> 2 & 1) != 0) {
        if (piVar5 == (int *)0xffffffdc) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)piVar5[0xb];
        }
        fVar7 = (float10)(**(code **)(*piVar5 + 0x18))();
        local_10 = (float)fVar7;
      }
      local_c = **(int **)(in_ECX + 8);
      if ((int *)local_c != *(int **)(in_ECX + 8)) {
        do {
          local_30 = *(undefined4 *)(local_c + 0x10);
          uStack_2c = *(undefined4 *)(local_c + 0x14);
          uStack_28 = *(undefined4 *)(local_c + 0x18);
          thunk_FUN_0046e4f4(local_3c,&local_30);
          fVar7 = (float10)thunk_FUN_00428c37();
          fVar7 = (float10)thunk_FUN_004273e3((float)fVar7);
          iVar2 = local_20;
          local_14 = (float)((fVar7 - (float10)local_10 * (float10)*(float *)(local_20 + 0x24)) /
                            (float10)*(float *)(local_c + 0x20));
          if (local_14 < (float)param_1) {
            (**(code **)(*piVar1 + 4))(0);
            piVar5 = local_24;
            if (((local_18 != 0) && (cVar3 = FUN_007f50fe(), cVar3 != '\0')) &&
               (cVar3 = FUN_007f50eb(), cVar3 != '\0')) {
              (**(code **)(*piVar5 + 0x94))(1);
              cVar3 = FUN_00832bb8();
              if (cVar3 == '\0') {
                uVar4 = (**(code **)(*piVar1 + 0xd4))();
                FUN_00832b86(uVar4);
              }
            }
            break;
          }
          iVar6 = (**(code **)(*piVar1 + 8))();
          if ((1 < iVar6) && (local_14 < local_8)) {
            (**(code **)(*piVar1 + 4))(1);
          }
          FUN_007f527b();
        } while (local_c != *(int *)(iVar2 + 8));
      }
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



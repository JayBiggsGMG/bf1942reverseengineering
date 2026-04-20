/*
 * Program: BF1942_r.exe
 * Function: FUN_005bda7f
 * Entry: 005bda7f
 * Naming: address-based
 */


int * FUN_005bda7f(float param_1,char param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_EDX;
  int *piVar7;
  float10 fVar8;
  undefined1 local_2c [8];
  int *local_24;
  int local_20;
  float local_1c;
  int *local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  byte local_5;
  
  local_20 = in_EDX;
  FUN_006b4568();
  cVar1 = FUN_006b4975();
  if (cVar1 == '\0') {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    iVar2 = (**(code **)(*DAT_00c285d4 + 0x74))();
    thunk_FUN_0042cf41();
    local_18 = (int *)0x0;
    local_c = 100000.0;
    FUN_0057bbd3(0x400);
    local_14 = std::numeric_limits<float>::max();
    local_5 = 0;
    (**(code **)(*DAT_00c285d4 + 0x38))(local_10,param_1,iVar2,local_2c);
    piVar7 = *(int **)(iVar2 + 4);
    if (piVar7 != *(int **)(iVar2 + 8)) {
      do {
        iVar3 = (**(code **)(*(int *)*piVar7 + 8))(0xc366);
        if ((((iVar3 != 0) &&
             (iVar4 = (**(code **)(**(int **)(*piVar7 + 0x4c) + 0xc))(), iVar4 == 0x9477)) &&
            (piVar5 = (int *)(**(code **)(*(int *)(iVar3 + -0x11c) + 0xdc))(), local_24 = piVar5,
            piVar5 != (int *)0x0)) && (iVar3 = (**(code **)(*piVar5 + 8))(0xc378), iVar3 != 0)) {
          cVar1 = (**(code **)(*piVar5 + 0x14))();
          if (cVar1 == '\0') {
            piVar5 = (int *)FUN_004d4ccf();
            if ((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 200))(), cVar1 == '\0')) {
              (**(code **)(*(int *)*piVar7 + 0x34))();
              thunk_FUN_004ac29e();
              iVar3 = FUN_00921ea8();
              local_1c = (float)iVar3 * 0.01;
              if ((((param_2 == '\0') && (local_1c < param_1)) ||
                  ((param_2 == '\x01' && (local_1c < *(float *)(*(int *)(*piVar7 + 0x4c) + 0x1e4))))
                  ) && ((local_1c < param_1 * param_1 != (local_1c == param_1 * param_1) &&
                        ((local_1c < local_c != (local_1c == local_c) &&
                         ((local_1c != local_c || (local_5 == 0)))))))) {
                thunk_FUN_0042029c();
                FUN_0057b6bd();
                piVar5 = (int *)thunk_FUN_004202ba();
                iVar3 = (**(code **)(*piVar5 + 0x74))();
                if ((local_20 == iVar3) || (iVar3 = (**(code **)(*piVar5 + 0x74))(), iVar3 == 0)) {
                  piVar5 = local_24;
                  local_5 = (**(code **)(*(int *)local_24[-0x34] + 0x20))();
                  local_5 = local_5 & 1;
                  local_c = local_1c;
                  local_18 = piVar5;
                }
              }
            }
          }
          else if ((param_3 != (undefined4 *)0x0) &&
                  ((piVar6 = (int *)FUN_004d4ccf(), piVar6 == (int *)0x0 ||
                   (cVar1 = (**(code **)(*piVar6 + 200))(), cVar1 == '\0')))) {
            (**(code **)(*(int *)*piVar7 + 0x34))();
            fVar8 = (float10)thunk_FUN_004ac29e();
            if (((param_2 == '\0') ||
                ((param_2 == '\x01' &&
                 (fVar8 < (float10)*(float *)(*(int *)(*piVar7 + 0x4c) + 0x1e4))))) &&
               ((fVar8 < (float10)param_1 * (float10)param_1 !=
                 (fVar8 == (float10)param_1 * (float10)param_1) && (fVar8 < (float10)local_14)))) {
              local_14 = (float)fVar8;
              *param_3 = piVar5;
            }
          }
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(iVar2 + 8));
    }
  }
  else {
    local_18 = (int *)0x0;
  }
  return local_18;
}



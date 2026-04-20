/*
 * Program: BF1942_r.exe
 * Function: FUN_00897ea8
 * Entry: 00897ea8
 * Naming: address-based
 */


void FUN_00897ea8(float param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  
  piVar4 = DAT_00d35240;
  fVar7 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  fVar1 = (float)fVar7;
  FUN_00824494();
  for (piVar6 = *(int **)(in_ECX + 0x5c); piVar6 != *(int **)(in_ECX + 0x60); piVar6 = piVar6 + 1) {
    if (*piVar6 != 0) {
      fVar7 = (float10)(**(code **)(*piVar4 + 8))();
      *(float *)(*piVar6 + 0x10) = (float)(fVar7 + (float10)*(float *)(*piVar6 + 0x10));
    }
  }
  FUN_00824494();
  FUN_00824494();
  FUN_00824494();
  switch(*(undefined4 *)(in_ECX + 0x20c)) {
  case 0:
    goto LAB_00897f2b;
  case 1:
    goto LAB_00897f86;
  case 2:
    goto LAB_00897f55;
  case 3:
    goto LAB_00897fc8;
  default:
    goto LAB_008982db;
  case 5:
    goto LAB_00898024;
  case 6:
    goto LAB_0089809f;
  case 7:
    goto LAB_008980e4;
  case 8:
    goto LAB_00898129;
  case 9:
    goto LAB_0089816e;
  case 10:
    goto LAB_008981b3;
  case 0xb:
    goto LAB_0089821e;
  case 0xc:
    goto LAB_0089825f;
  case 0xd:
    goto LAB_008982a0;
  case 0xe:
    FUN_00824494();
    FUN_0089500e();
    goto LAB_008982c7;
  case 0x12:
    break;
  }
  *(undefined4 *)(in_ECX + 0x20c) = 0;
LAB_00897f2b:
  *(undefined4 *)(in_ECX + 0x20c) = 2;
  fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
  if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333) {
LAB_00897f55:
    FUN_00891f45();
    *(undefined4 *)(in_ECX + 0x20c) = 1;
    fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
    if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333) {
LAB_00897f86:
      FUN_0088eb0b(param_1);
      if (*(char *)(in_ECX + 8) != '\0') {
        *(undefined4 *)(in_ECX + 0x20c) = 3;
        fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
        if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333) {
LAB_00897fc8:
          piVar6 = DAT_00d349e0;
          fVar7 = (float10)(**(code **)(*piVar4 + 4))();
          fVar2 = *(float *)(in_ECX + 0x210);
          fVar8 = (float10)(**(code **)(*piVar6 + 0x40))();
          if (fVar8 < (float10)(float)(fVar7 - (float10)fVar2)) {
            FUN_008964ae();
            *(undefined4 *)(in_ECX + 0x20c) = 5;
            fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
            if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333) {
LAB_00898024:
              FUN_00824494();
              bVar3 = false;
              do {
                fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                if ((float10)(param_1 * 0.95 + fVar1) < fVar7) goto LAB_00898066;
                cVar5 = FUN_0088fa05();
              } while (cVar5 == '\0');
              bVar3 = true;
LAB_00898066:
              FUN_00824494();
              if (bVar3) {
                *(undefined4 *)(in_ECX + 0x20c) = 6;
                fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                if (fVar7 - (float10)fVar1 <= (float10)(param_1 * 0.95)) {
LAB_0089809f:
                  FUN_00824494();
                  FUN_00894249();
                  FUN_00824494();
                  *(undefined4 *)(in_ECX + 0x20c) = 7;
                  fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                  if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333) {
LAB_008980e4:
                    FUN_00824494();
                    FUN_0088fb15();
                    FUN_00824494();
                    *(undefined4 *)(in_ECX + 0x20c) = 8;
                    fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                    if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333) {
LAB_00898129:
                      FUN_00824494();
                      FUN_00891705();
                      FUN_00824494();
                      *(undefined4 *)(in_ECX + 0x20c) = 9;
                      fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                      if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333) {
LAB_0089816e:
                        FUN_00824494();
                        FUN_00894610();
                        FUN_00824494();
                        *(undefined4 *)(in_ECX + 0x20c) = 10;
                        fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                        if (fVar7 - (float10)fVar1 <= (float10)param_1 * (float10)(float)0x3f733333)
                        {
LAB_008981b3:
                          FUN_00824494();
                          FUN_00894bb9();
                          FUN_00824494();
                          if (*(float *)(*(int *)(*(int *)(in_ECX + 4) + 0x2c +
                                                 *(int *)(*(int *)(in_ECX + 4) + 0x40) * 4) + 0x5c)
                              == 0.0) {
                            *(undefined4 *)(in_ECX + 0x20c) = 0xe;
                          }
                          else {
                            *(undefined4 *)(in_ECX + 0x20c) = 0xb;
                          }
                          fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                          if (fVar7 - (float10)fVar1 <=
                              (float10)param_1 * (float10)(float)0x3f733333) {
LAB_0089821e:
                            FUN_00824494();
                            FUN_00897dde();
                            FUN_00824494();
                            *(undefined4 *)(in_ECX + 0x20c) = 0xc;
                            fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                            if (fVar7 - (float10)fVar1 <=
                                (float10)param_1 * (float10)(float)0x3f733333) {
LAB_0089825f:
                              FUN_00824494();
                              FUN_00897e43();
                              FUN_00824494();
                              *(undefined4 *)(in_ECX + 0x20c) = 0xd;
                              fVar7 = (float10)(**(code **)(*piVar4 + 0xc))();
                              if (fVar7 - (float10)fVar1 <=
                                  (float10)param_1 * (float10)(float)0x3f733333) {
LAB_008982a0:
                                FUN_00824494();
LAB_008982c7:
                                FUN_00824494();
                                *(undefined4 *)(in_ECX + 0x20c) = 0x12;
                                (**(code **)(*piVar4 + 0xc))();
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_008982db:
  FUN_00824494();
  return;
}



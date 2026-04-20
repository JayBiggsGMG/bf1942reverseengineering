/*
 * Program: BF1942_r.exe
 * Function: FUN_00804484
 * Entry: 00804484
 * Naming: address-based
 */


void FUN_00804484(uint param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_18 [4];
  int *local_8;
  
  iVar1 = param_2;
  iVar3 = FUN_00921ea8();
  uVar5 = param_4[1];
  iVar3 = param_1 - iVar3;
  iVar4 = FUN_00921ea8();
  param_2 = 0;
  if (*param_4 != 0) {
    do {
      param_1 = 0;
      if (uVar5 != 0) {
        do {
          cVar2 = FUN_008042b8(param_2,param_1);
          if (cVar2 != '\0') {
            local_18[1] = 0;
            local_18[0] = param_2 + iVar3;
            local_18[2] = param_1 + (iVar1 - iVar4);
            cVar2 = FUN_0080416c();
            if (cVar2 != '\0') {
              (**(code **)(*local_8 + 4))(local_18,param_3);
            }
          }
          param_1 = param_1 + 1;
          uVar5 = param_4[1];
        } while (param_1 < uVar5);
      }
      param_2 = param_2 + 1;
    } while (param_2 < *param_4);
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd90f
 * Entry: 008bd90f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008bd90f(int *param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  float10 fVar6;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  uVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + uVar2) = "AIBotActionPlan\\BAPConObjectInsideFrustum.cpp";
  *(undefined4 *)(&DAT_00d238a8 + uVar2) = 0x25;
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 8));
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*param_1 + 0xcc))();
      uVar2 = FUN_007f13a4(uVar4);
      if ((uVar2 != 0) && (*(int *)(in_ECX + 0xc) == 0)) {
        if (*(char *)(in_ECX + 0x1e4) != '\0') {
          *(char *)(in_ECX + 0x1e4) = '\0';
          (**(code **)(*param_1 + 0xb0))();
          fVar6 = (float10)FUN_008336f7();
          if ((*(uint *)(uVar2 + 4) >> 0x17 & 1) == 0) {
            fVar1 = 120.0;
          }
          else {
            fVar1 = 90.0;
          }
          FUN_006b9c83(_DAT_00d37ba8 * fVar1,0x3f800000,0x3c23d70a,(float)fVar6);
        }
        (**(code **)(*param_1 + 0xb0))();
        uVar4 = FUN_0083356b();
        FUN_006ba2e5(uVar4);
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x18))();
        local_c = puVar5[1];
        local_10 = *puVar5;
        local_8 = puVar5[2];
        fVar6 = (float10)(**(code **)(*(int *)piVar3[8] + 0x44))();
        uVar2 = FUN_0068c7ca(&local_10,(float)fVar6);
        return uVar2;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



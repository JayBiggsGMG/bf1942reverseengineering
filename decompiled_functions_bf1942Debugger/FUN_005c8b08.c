/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8b08
 * Entry: 005c8b08
 * Naming: address-based
 */


void FUN_005c8b08(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_8;
  
  if (in_ECX[0x49] != 0) {
    FUN_006b2b94();
    piVar4 = (int *)in_ECX[0x13];
    uVar2 = (**(code **)(*piVar4 + 0x14))();
    cVar1 = FUN_006b0f00(param_1,0,uVar2);
    if (cVar1 != '\0') {
      piVar3 = (int *)in_ECX[0x4b];
      local_8 = 0;
      if (0 < piVar3[1]) {
        iVar6 = 0;
        do {
          local_8 = local_8 + 1;
          puVar7 = (undefined4 *)(*(int *)piVar4[0x93] + 8 + iVar6);
          puVar8 = (undefined4 *)(*piVar3 + 8 + iVar6);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          piVar3 = (int *)in_ECX[0x4b];
          iVar6 = iVar6 + 0xe8;
        } while (local_8 < piVar3[1]);
      }
    }
  }
  piVar4 = (int *)(**(code **)(*in_ECX + 0x78))();
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 0x78))(), piVar4 != (int *)0x0)) {
    if ((piVar4[1] & 0x2000U) != 0) {
      (**(code **)(*piVar4 + 0x28))(0,0x2000);
    }
    (**(code **)(*piVar4 + 0x48))(param_1,param_2);
  }
  FUN_005c7b2b();
  FUN_005c7d62(param_1);
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0089a47a
 * Entry: 0089a47a
 * Naming: address-based
 */


void FUN_0089a47a(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar3 = (int *)(**(code **)(*in_ECX + 0x1c))(param_1);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x154))();
    if (cVar2 != '\0') {
      (**(code **)(*piVar3 + 0x158))(0);
      (**(code **)(*piVar3 + 0x2c))(0);
      (**(code **)(*piVar3 + 0x30))();
      uVar4 = (**(code **)(*piVar3 + 0xcc))();
      piVar5 = (int *)FUN_007f13a4(uVar4);
      if (piVar5 != (int *)0x0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x18))();
        local_8 = puVar6[2];
        local_c = puVar6[1];
        local_10 = *puVar6;
        FUN_0083470f(&local_10);
      }
      cVar2 = (**(code **)(*(int *)in_ECX[0x20] + 0x28))();
      if (cVar2 != '\0') {
        iVar1 = *(int *)in_ECX[0x20];
        uVar4 = (**(code **)(*piVar3 + 0xd4))();
        piVar5 = (int *)(**(code **)(iVar1 + 0x2c))(uVar4);
        iVar1 = *piVar5;
        uVar4 = (**(code **)(*piVar3 + 0xdc))();
        (**(code **)(iVar1 + 0x14))(uVar4);
      }
    }
  }
  return;
}



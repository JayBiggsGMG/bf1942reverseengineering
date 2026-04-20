/*
 * Program: BF1942_r.exe
 * Function: FUN_005bfe19
 * Entry: 005bfe19
 * Naming: address-based
 */


void FUN_005bfe19(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 uVar5;
  
  if (in_ECX != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    piVar1 = piVar2;
    while (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
      if (iVar3 == 0x9493) {
        puVar4 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
        (**(code **)(*piVar2 + 0xf4))
                  (in_ECX,param_1,0xffffffff,0xffffffff,0xffffffff,*puVar4,puVar4[1],puVar4[2],
                   0xffffffff,0,1);
      }
      uVar5 = param_1;
      (**(code **)(*in_ECX + 0x78))(param_1);
      FUN_005bfe19(uVar5);
      in_ECX = (int *)in_ECX[0x15];
      piVar1 = in_ECX;
    }
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008007cf
 * Entry: 008007cf
 * Naming: address-based
 */


undefined4 FUN_008007cf(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float local_8;
  
  local_8 = 0.0;
  uVar4 = 0;
  uVar2 = (**(code **)(*DAT_00d349e0 + 0x5c))(param_2);
  for (puVar5 = *(undefined4 **)(in_ECX + 8); puVar5 != *(undefined4 **)(in_ECX + 0xc);
      puVar5 = puVar5 + 1) {
    cVar1 = FUN_00830f22(uVar2);
    if ((((cVar1 != '\0') && (cVar1 = FUN_00830f6e(param_2), cVar1 == '\0')) &&
        ((iVar3 = (**(code **)(*(int *)*puVar5 + 4))(), iVar3 != 0 ||
         ((param_3 == -1 || (cVar1 = FUN_0082ab08(param_3), cVar1 == '\0')))))) &&
       (fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x58))(param_1,param_4),
       (float10)local_8 < fVar6)) {
      uVar4 = *puVar5;
      local_8 = (float)fVar6;
    }
  }
  return uVar4;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00800f2f
 * Entry: 00800f2f
 * Naming: address-based
 */


undefined4
FUN_00800f2f(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 local_c;
  float local_8;
  
  local_c = 0;
  local_8 = 0.0;
  uVar2 = (**(code **)(*DAT_00d349e0 + 0x5c))(param_4);
  if ((-1 < (int)param_3) && (uVar3 = FUN_007ff691(), param_3 < uVar3)) {
    iVar4 = *(int *)(in_ECX + 0x18) + param_3 * 0x10;
    puVar5 = *(undefined4 **)(iVar4 + 4);
    if (puVar5 != *(undefined4 **)(iVar4 + 8)) {
      do {
        cVar1 = FUN_00830f22(uVar2);
        if ((((cVar1 != '\0') && (cVar1 = FUN_00830f6e(param_4), cVar1 == '\0')) &&
            ((iVar4 = (**(code **)(*(int *)*puVar5 + 4))(), iVar4 != 0 ||
             ((param_5 == -1 || (cVar1 = FUN_0082ab08(param_5), cVar1 == '\0')))))) &&
           (fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x58))(param_1,param_2),
           (float10)local_8 < fVar6)) {
          local_c = *puVar5;
          local_8 = (float)fVar6;
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)(param_3 * 0x10 + 8 + *(int *)(in_ECX + 0x18)));
    }
  }
  return local_c;
}



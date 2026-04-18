// Function: FUN_0066c4f0
// Address: 0066c4f0


undefined4 __fastcall FUN_0066c4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_40 [16];
  
  if (DAT_00a5a534 == 0) {
    if (DAT_009a9458 == (int *)0x0) {
      return 0;
    }
    DAT_00a5a534 = (**(code **)(*DAT_009a9458 + 8))(DAT_009034a4);
    if (DAT_00a5a534 == 0) {
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_00403db0();
  puVar4 = auStack_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  cVar1 = FUN_0066c390(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}



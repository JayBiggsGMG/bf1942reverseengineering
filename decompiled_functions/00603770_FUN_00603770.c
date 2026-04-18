// Function: FUN_00603770
// Address: 00603770


undefined4 * __thiscall FUN_00603770(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_007eb4f0(param_2,param_3);
  *param_1 = &PTR_FUN_00914a08;
  FUN_006530c0(&param_2,&param_2);
  param_1[0x17] = 0;
  param_1[0x18] = &PTR_LAB_00914958;
  iVar3 = 4;
  puVar2 = param_1 + 0x1a;
  do {
    puVar2[0x30] = 0;
    puVar2[0x31] = 0;
    puVar2[0x32] = 0;
    puVar2[0x33] = 0;
    iVar3 = iVar3 + -1;
    puVar4 = puVar2;
    for (iVar1 = 0x2f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar2 = puVar2 + 0x34;
  } while (iVar3 != 0);
  param_1[0x126] = param_2;
  param_1[0x127] = param_3;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  *(undefined1 *)(param_1 + 0x12a) = 0;
  param_1[299] = 0;
  return param_1;
}



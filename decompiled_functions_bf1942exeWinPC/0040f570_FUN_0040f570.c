// Function: FUN_0040f570
// Address: 0040f570


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0040f570(undefined4 *param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_80 [64];
  undefined4 local_40 [16];
  
  if (param_2 != _DAT_008c41ac) {
    FUN_0040f1b0(param_2);
    puVar2 = param_1;
    puVar3 = local_40;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0040cb50(local_40,local_80);
  }
  return param_1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce05a
 * Entry: 004ce05a
 * Naming: address-based
 */


ulong * FUN_004ce05a(undefined2 param_1,undefined2 param_2)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  int in_ECX;
  char *in_EDX;
  
  puVar1 = (ulong *)FUN_004c1dcc(1,*(undefined4 *)(in_ECX + 0x94));
  uVar2 = inet_addr(in_EDX);
  *puVar1 = uVar2;
  *(undefined2 *)(puVar1 + 1) = param_1;
  *(undefined2 *)((int)puVar1 + 6) = param_2;
  FUN_004c1ad4();
  FUN_004d0f3c();
  if (DAT_00c24590 == 0) {
    iVar3 = FUN_004cdc06();
    if (iVar3 == 0) {
      DAT_00c24590 = 1;
    }
    else {
      puVar1 = (ulong *)0x0;
    }
  }
  return puVar1;
}



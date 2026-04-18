// Function: FUN_004c3bb0
// Address: 004c3bb0


void FUN_004c3bb0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_40 [16];
  
  (**(code **)(*DAT_0097d764 + 0x58))();
  puVar1 = (undefined4 *)FUN_0040bd10();
  puVar3 = auStack_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040f660();
  FUN_0040bd40();
  return;
}



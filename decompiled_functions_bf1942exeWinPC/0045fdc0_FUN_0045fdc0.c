// Function: FUN_0045fdc0
// Address: 0045fdc0


void __fastcall FUN_0045fdc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_009c0105 = 0;
  if (*(char *)(DAT_009c017c + 0x15) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x15;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x15) = 1;
  }
  puVar2 = param_1;
  puVar3 = (undefined4 *)(DAT_009c017c + 0x304);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,3,param_1);
  return;
}



// Function: FUN_00603f10
// Address: 00603f10


void __fastcall FUN_00603f10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_009c010a = 0;
  (**(code **)(*DAT_009c0184 + 0xa8))(DAT_009c0184,param_1);
  if (*(char *)(DAT_009c017c + 0x1a) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x1a;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x1a) = 1;
  }
  puVar2 = (undefined4 *)(DAT_009c017c + 0x390);
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



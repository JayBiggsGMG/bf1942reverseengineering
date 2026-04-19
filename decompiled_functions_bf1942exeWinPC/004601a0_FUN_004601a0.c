// Function: FUN_004601a0
// Address: 004601a0


void __fastcall FUN_004601a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_68 [26];
  
  puVar2 = local_68;
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  (&DAT_009c0124)[param_1] = 0;
  FUN_0045f210();
  (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,param_1,local_68);
  if (*(char *)(DAT_009c017c + 0x34 + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x34;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x34) = 1;
  }
  puVar2 = (undefined4 *)(param_1 * 0x5c + 0x3dc + DAT_009c017c);
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



// Function: FUN_005b8660
// Address: 005b8660


void __fastcall FUN_005b8660(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = DAT_009c0184;
  (&DAT_009c0155)[param_1] = 0;
  (**(code **)(*piVar1 + 0x94))(piVar1,param_1 + 0x10,param_2);
  if (*(char *)(DAT_009c017c + 0x65 + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x65;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x65) = 1;
  }
  puVar3 = (undefined4 *)(param_1 * 0x40 + 0x814 + DAT_009c017c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



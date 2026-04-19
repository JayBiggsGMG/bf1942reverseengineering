// Function: FUN_006de1a0
// Address: 006de1a0


undefined4 __fastcall FUN_006de1a0(int param_1)

{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0x44) == '\0') && (*(char *)(param_1 + 0x14) == '\0')) {
    return 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794);
  (**(code **)(*piVar1 + 0x40))(*(undefined4 *)(param_1 + 0x18));
  return 1;
}



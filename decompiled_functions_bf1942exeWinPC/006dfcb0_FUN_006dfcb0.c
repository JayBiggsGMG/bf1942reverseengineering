// Function: FUN_006dfcb0
// Address: 006dfcb0


undefined4 __fastcall FUN_006dfcb0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if ((*(char *)(param_1 + 0xf8) != '\0') || (*(char *)(param_1 + 0x3f) != '\0')) {
    if (*(int *)(param_1 + 0x4c) == -1) {
      return 1;
    }
    piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x18))(*(int *)(param_1 + 0x4c));
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x58))(), cVar1 == '\0')) {
      piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794);
      (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(param_1 + 0x4c));
      return 1;
    }
  }
  return 0;
}



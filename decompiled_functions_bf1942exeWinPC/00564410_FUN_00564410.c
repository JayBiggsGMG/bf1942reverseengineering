// Function: FUN_00564410
// Address: 00564410


undefined4 __fastcall FUN_00564410(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x208) == -1) {
    piVar1 = (int *)FUN_00406840();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2c))();
      *(undefined4 *)(param_1 + 0x208) = uVar2;
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  return *(undefined4 *)(param_1 + 0x208);
}



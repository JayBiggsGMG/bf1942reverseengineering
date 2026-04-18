// Function: FUN_0045f720
// Address: 0045f720


void __fastcall FUN_0045f720(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    piVar2 = (int *)FUN_0040fad0();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    iVar1 = *(int *)(param_1 + 0xe4);
    if (iVar1 != 0) {
      FUN_006084b0();
      FUN_0045bb60(iVar1);
    }
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  return;
}



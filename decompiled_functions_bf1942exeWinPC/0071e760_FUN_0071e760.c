// Function: FUN_0071e760
// Address: 0071e760


void __fastcall FUN_0071e760(int param_1)

{
  int *piVar1;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0xc)) &&
     (local_c = **(int **)(param_1 + 8), (int *)local_c != *(int **)(param_1 + 8))) {
    do {
      piVar1 = (int *)FUN_00740a00(local_8,local_c + 0xc);
      if (*piVar1 == *(int *)(param_1 + 0x14)) {
        local_c = FUN_0071e290(local_4,local_c);
        local_c = *(int *)local_c;
      }
      else {
        FUN_0071d850();
      }
    } while (local_c != *(int *)(param_1 + 8));
  }
  return;
}



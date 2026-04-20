/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b290
 * Entry: 0091b290
 * Naming: address-based
 */


void FUN_0091b290(int param_1)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_006c8a9e(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0x5c)) {
    FUN_00919a9e(&local_8,&param_1);
    if (local_8 == *(int *)(in_ECX + 0x68)) {
      if (param_1 != *(int *)(in_ECX + 0x40)) {
        return;
      }
      *(undefined1 *)(in_ECX + 9) = 0;
      *(undefined1 *)(in_ECX + 8) = 0;
      return;
    }
    *(undefined1 *)((uint)*(byte *)(local_8 + 0x10) + *(int *)(in_ECX + 0x74)) = 0;
    FUN_00919168(&param_1,local_8);
  }
  else {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + *(int *)(local_8 + 0x10) * 4) + 0x58))();
    FUN_006b8cc4((int *)(local_8 + 0x10));
    FUN_006c855d(&param_1,local_8);
  }
  FUN_0091aee8();
  return;
}



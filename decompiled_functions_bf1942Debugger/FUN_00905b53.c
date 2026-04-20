/*
 * Program: BF1942_r.exe
 * Function: FUN_00905b53
 * Entry: 00905b53
 * Naming: address-based
 */


float10 FUN_00905b53(undefined4 param_1)

{
  int *in_ECX;
  int in_EDX;
  float local_18;
  float local_14;
  float local_10;
  
  if (in_EDX == 0) {
    (**(code **)(*in_ECX + 0x74))(param_1,0,&local_18);
  }
  else {
    (**(code **)(*in_ECX + 0x74))(param_1,*(undefined4 *)(in_EDX + 4),&local_18);
  }
  return (float10)local_10 + (float10)local_14 + (float10)local_18;
}



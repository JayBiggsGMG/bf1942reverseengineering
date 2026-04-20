/*
 * Program: BF1942_r.exe
 * Function: FUN_00905bda
 * Entry: 00905bda
 * Naming: address-based
 */


float10 FUN_00905bda(int *param_1)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  int in_EDX;
  float10 fVar3;
  float local_1c;
  float local_18;
  float local_14;
  int local_8;
  
  if (in_EDX == 0) {
    fVar3 = (float10)0.0;
  }
  else if (param_1 == (int *)0x0) {
    fVar3 = (float10)0.0;
  }
  else {
    fVar1 = 0.0;
    local_8 = in_EDX;
    while (iVar2 = (**(code **)(*param_1 + 0x60))(), iVar2 != 0) {
      (**(code **)(*in_ECX + 0x74))(iVar2,*(undefined4 *)(local_8 + 4),&local_1c);
      fVar1 = local_14 + local_18 + local_1c + fVar1;
    }
    fVar3 = (float10)fVar1;
  }
  return fVar3;
}



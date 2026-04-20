/*
 * Program: BF1942_r.exe
 * Function: FUN_005e271b
 * Entry: 005e271b
 * Naming: address-based
 */


void FUN_005e271b(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  float10 fVar3;
  
  if (in_ECX[0x3c] != 0) {
    iVar1 = FUN_006a3a27();
    if (iVar1 == 0) {
      (**(code **)(*in_ECX + 0x28))(0,0x1802);
    }
    else {
      FUN_006a4982(param_1);
      iVar1 = *in_ECX;
      uVar2 = FUN_006a389b();
      (**(code **)(iVar1 + 0x40))(uVar2);
      fVar3 = (float10)(**(code **)(*(int *)in_ECX[0x3c] + 0x20))();
      in_ECX[0x3d] = (int)(float)fVar3;
      (**(code **)(*in_ECX + 0x28))(0x802,0);
    }
    if ((char)in_ECX[0x3e] != '\0') {
      iVar1 = FUN_006a3a27();
      if (iVar1 == 0) {
        (**(code **)(*(int *)in_ECX[0x3c] + 4))();
        (**(code **)(*in_ECX + 0x14))();
        in_ECX[0x3c] = 0;
      }
    }
  }
  return;
}



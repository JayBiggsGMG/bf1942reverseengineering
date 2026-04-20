/*
 * Program: BF1942_r.exe
 * Function: FUN_006beb44
 * Entry: 006beb44
 * Naming: address-based
 */


undefined1 FUN_006beb44(int *param_1,int param_2)

{
  float10 fVar1;
  undefined1 uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = 0;
  if (*(float *)(param_2 + 0x28) == 0.0) {
    iVar3 = (**(code **)(*param_1 + 0xc))();
    if (iVar3 == 1) {
      fVar4 = (float10)(**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_2 + 0x14),1);
      fVar1 = (float10)0.0;
      if (*(int *)(param_2 + 0x10) == 2) {
        if (fVar1 <= fVar4) {
          return 0;
        }
      }
      else if (fVar1 > fVar4 || fVar4 == fVar1) {
        return 0;
      }
      uVar2 = 1;
    }
    else if (iVar3 == 2) {
      uVar2 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 8));
    }
    else {
      uVar2 = 0;
      if (iVar3 == 3) {
        uVar2 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)(param_2 + 0xc));
      }
    }
  }
  return uVar2;
}



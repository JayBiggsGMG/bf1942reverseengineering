// Function: FUN_00540f30
// Address: 00540f30


void __thiscall FUN_00540f30(int param_1,int *param_2)

{
  float *pfVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  FUN_0057ba40(param_2);
  *(undefined1 *)(param_1 + 0x28) = 0;
  uVar2 = (**(code **)(*param_2 + 0x38))();
  *(undefined1 *)(param_1 + 0x29) = uVar2;
  DAT_009a1698 = 0;
  uVar4 = 0;
  iVar3 = (**(code **)(*param_2 + 0x30))();
  if (iVar3 != 1) {
    do {
      fVar5 = (float10)(**(code **)(*param_2 + 0x2c))(uVar4);
      iVar3 = *(int *)(param_1 + 0x30);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_1 + 0x38) - iVar3 >> 2) <=
          (uint)(*(int *)(param_1 + 0x34) - iVar3 >> 2))) {
        FUN_00831640(*(undefined4 *)(param_1 + 0x34),1,&stack0x00000000);
      }
      else {
        pfVar1 = *(float **)(param_1 + 0x34);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = (float)(fVar5 * fVar5);
        }
        *(float **)(param_1 + 0x34) = pfVar1 + 1;
      }
      uVar4 = uVar4 + 1;
      iVar3 = (**(code **)(*param_2 + 0x30))();
    } while (uVar4 < iVar3 - 1U);
  }
  return;
}



// Original: ArrayMap2
// Cleaned: ArrayMap2
// Address: 0x08112D50


undefined4 ArrayMap2(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_1) {
    do {
      unaff_EBX = ArrayNth(param_1,iVar2,unaff_EBX,unaff_EBX);
      iVar1 = (*param_2)(unaff_EBX,param_3);
      if (iVar1 == 0) {
        return unaff_EBX;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1);
  }
  return 0;
}


// Original: inflateSetDictionary
// Cleaned: inflateSetDictionary
// Address: 0x080FFF80


undefined4 inflateSetDictionary(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  
  if (((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0)) ||
     (*piVar1 != 6)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar3 = adler32(1,param_2,param_3,piVar1);
    if (iVar3 == *(int *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      bVar4 = (byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
      iVar3 = 0;
      uVar5 = param_3;
      if (param_3 >> (bVar4 & 0x1f) != 0) {
        uVar5 = (1 << (bVar4 & 0x1f)) - 1;
        iVar3 = param_2 + (param_3 - uVar5);
        param_2 = iVar3;
      }
      inflate_set_dictionary(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_2,uVar5,iVar3);
      **(undefined4 **)(param_1 + 0x1c) = 7;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}


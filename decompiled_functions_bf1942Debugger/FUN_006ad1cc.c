/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad1cc
 * Entry: 006ad1cc
 * Naming: address-based
 */


void FUN_006ad1cc(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (in_ECX[0x11] < 0) {
    sVar2 = FUN_006ad175(param_1);
    iVar3 = (int)sVar2;
    in_ECX[0x11] = iVar3;
    *(int *)(iVar3 * 0xe8 + 0xdc + *in_ECX) = iVar3;
    iVar5 = 0;
    if (0 < in_ECX[1]) {
      do {
        iVar1 = *(int *)(*in_ECX + iVar4 + 4);
        if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0xdc), -1 < iVar1)) {
          *(int *)(*in_ECX + iVar4 + 0xdc) = iVar1;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0xe8;
      } while (iVar5 < in_ECX[1]);
    }
    *(undefined4 *)(iVar3 * 0xe8 + 0xdc + *in_ECX) = 0xffffffff;
  }
  return;
}



// Function: FUN_007bcf10
// Address: 007bcf10


undefined4 * __thiscall
FUN_007bcf10(undefined4 *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = param_4;
  iVar4 = param_3;
  param_1[1] = param_2;
  param_1[4] = param_5;
  param_1[5] = param_6;
  param_1[6] = param_7;
  param_1[7] = param_8;
  *param_1 = &PTR_LAB_0093c170;
  param_1[2] = param_3;
  param_1[3] = param_4;
  FUN_007bc620(&param_2,&param_2);
  iVar4 = iVar4 * iVar2;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  piVar1 = (int *)FUN_0045baf0((iVar4 + 1) * 0xc + 4);
  if (piVar1 != (int *)0x0) {
    param_2 = piVar1 + 1;
    *piVar1 = iVar4 + 1;
    if (-1 < iVar4) {
      iVar4 = iVar4 + 1;
      do {
        iVar2 = FUN_0045baf0(0x10);
        if (iVar2 != 0) {
          *(int *)iVar2 = iVar2;
        }
        if ((int *)(iVar2 + 4) != (int *)0x0) {
          *(int *)(iVar2 + 4) = iVar2;
        }
        piVar1[2] = iVar2;
        piVar1[3] = 0;
        iVar4 = iVar4 + -1;
        piVar1 = piVar1 + 3;
      } while (iVar4 != 0);
      uVar3 = FUN_00727470();
      param_1[9] = uVar3;
      return param_1;
    }
  }
  uVar3 = FUN_00727470();
  param_1[9] = uVar3;
  return param_1;
}



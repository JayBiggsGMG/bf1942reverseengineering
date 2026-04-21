// Original: ciSocketInit
// Cleaned: ciSocketInit
// Address: 0x0810B170


undefined4 ciSocketInit(undefined4 *param_1)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x148;
  uVar3 = 0;
  memset(param_1,0,0x148);
  *param_1 = 0xffffffff;
  iVar1 = ciBufferInit(param_1 + 0x42,uVar3,uVar4,in_ECX);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = ciBufferInit(param_1 + 0x45,uVar3,uVar4,in_ECX);
    uVar2 = 1;
    if (iVar1 == 0) {
      ciBufferFree(param_1 + 0x42);
      uVar2 = 0;
    }
  }
  return uVar2;
}


// Function: FUN_007d0d10
// Address: 007d0d10


undefined4 __thiscall FUN_007d0d10(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x60);
  uVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar2 = *(int *)(param_1 + 0x54);
      if (((iVar2 != 0) && (uVar4 < (uint)(*(int *)(param_1 + 0x58) - iVar2 >> 2))) &&
         (iVar2 = *(int *)(iVar2 + uVar4 * 4), iVar2 != 0)) {
        iVar3 = 0;
        for (puVar1 = *(undefined4 **)(iVar2 + 8); puVar1 != *(undefined4 **)(iVar2 + 0xc);
            puVar1 = puVar1 + 1) {
          if (iVar3 == param_2) {
            FUN_007d0b60(uVar4,param_3,*puVar1);
            break;
          }
          iVar3 = iVar3 + 1;
        }
      }
      iVar2 = *(int *)(param_1 + 0x60);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar2);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



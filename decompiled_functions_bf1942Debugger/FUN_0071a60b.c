/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a60b
 * Entry: 0071a60b
 * Naming: address-based
 */


void FUN_0071a60b(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_007185fc();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_007185fc(puVar4);
    FUN_0071a435(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_007185fc();
    if (uVar1 < uVar2) {
      FUN_0071a3f0(&param_1,uVar1 * 0x4c + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  CDaoErrorInfo::~CDaoErrorInfo((CDaoErrorInfo *)&stack0x00000008);
  return;
}



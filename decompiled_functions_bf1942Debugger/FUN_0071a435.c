/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a435
 * Entry: 0071a435
 * Naming: address-based
 */


void FUN_0071a435(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  CDaoErrorInfo local_50 [76];
  
  FUN_00719742();
  uVar1 = FUN_0071877f();
  if (param_2 != 0) {
    iVar2 = FUN_007185fc();
    if (0x35e50d7U - iVar2 < param_2) {
      FUN_00718668();
    }
    else {
      iVar2 = FUN_007185fc();
      if (uVar1 < iVar2 + param_2) {
        if (0x35e50d7 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_007185fc();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_007185fc();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_0071a353(*(undefined4 *)(in_ECX + 4));
        FUN_0071a39e(uVar3);
        FUN_0071a353(param_1);
        iVar4 = FUN_007185fc();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0071a2e1();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x4c + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x4c + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x4c) < param_2) {
          FUN_0071a353(param_1);
          FUN_0071a39e(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x4c;
        }
        else {
          uVar3 = FUN_0071a353(*(int *)(in_ECX + 8) + param_2 * -0x4c);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00719af2(param_1);
        }
        FUN_00719ad2();
      }
    }
  }
  CDaoErrorInfo::~CDaoErrorInfo(local_50);
  return;
}



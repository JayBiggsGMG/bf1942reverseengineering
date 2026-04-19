// Function: FUN_0065bf80
// Address: 0065bf80


int __thiscall FUN_0065bf80(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  for (; param_2 != param_3; param_2 = param_2 + 0x10) {
    if (param_1 != 0) {
      if (*(int *)(param_2 + 4) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc;
      }
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      if (uVar3 != 0) {
        if (uVar3 < 0x15555556) {
          iVar1 = FUN_0045baf0(uVar3 * 0xc);
          *(int *)(param_1 + 4) = iVar1;
          *(int *)(param_1 + 8) = iVar1;
          *(uint *)(param_1 + 0xc) = uVar3 * 0xc + iVar1;
        }
        else {
          FUN_004f1930();
        }
        uVar2 = FUN_00612c60(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),param_3);
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}



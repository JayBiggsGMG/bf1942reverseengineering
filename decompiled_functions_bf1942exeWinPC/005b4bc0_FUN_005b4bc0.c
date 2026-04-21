// Function: FUN_005b4bc0
// Address: 005b4bc0


void __fastcall FUN_005b4bc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != 0) {
      if (*(int *)(param_3 + 4) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_3 + 8) - *(int *)(param_3 + 4)) / 0x98;
      }
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      if (uVar3 != 0) {
        if (uVar3 < 0x1af286c) {
          iVar1 = FUN_0045baf0(uVar3 * 0x98);
          *(uint *)(param_1 + 0xc) = uVar3 * 0x98 + iVar1;
          *(int *)(param_1 + 4) = iVar1;
          *(int *)(param_1 + 8) = iVar1;
        }
        else {
          FUN_004f1930();
        }
        uVar2 = FUN_005b2f20(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),param_3);
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
    }
    param_1 = param_1 + 0x10;
  }
  return;
}



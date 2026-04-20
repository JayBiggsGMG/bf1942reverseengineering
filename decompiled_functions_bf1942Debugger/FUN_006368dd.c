/*
 * Program: BF1942_r.exe
 * Function: FUN_006368dd
 * Entry: 006368dd
 * Naming: address-based
 */


void FUN_006368dd(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  
  if (in_ECX != param_1) {
    iVar3 = FUN_00574c54();
    if (iVar3 == 0) {
      FUN_0052b087();
    }
    else {
      uVar4 = FUN_00574c54();
      uVar5 = FUN_00574c54();
      if (uVar5 < uVar4) {
        uVar4 = FUN_00574c54();
        uVar5 = FUN_00574cdc();
        if (uVar5 < uVar4) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar6 = FUN_00574c54();
          cVar2 = FUN_005760c4(uVar6);
          if (cVar2 == '\0') {
            return;
          }
          uVar6 = *(undefined4 *)(in_ECX + 4);
          uVar7 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          iVar3 = FUN_00574c54();
          iVar3 = iVar1 + iVar3 * 0xc;
          FUN_00633e49(iVar1,iVar3,iVar3);
          uVar6 = *(undefined4 *)(in_ECX + 8);
          uVar7 = *(undefined4 *)(param_1 + 8);
        }
        iVar3 = FUN_00635b86(iVar3,uVar7,uVar6);
      }
      else {
        FUN_00633e49(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar3 = FUN_00574c54();
        iVar3 = *(int *)(in_ECX + 4) + iVar3 * 0xc;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}



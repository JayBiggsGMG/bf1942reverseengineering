// Function: FUN_007cc610
// Address: 007cc610


int __thiscall FUN_007cc610(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar4 = 0;
  puVar6 = *(undefined4 **)(param_1 + 0x60);
  for (puVar1 = puVar6; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xb]) {
    iVar4 = iVar4 + 1;
  }
  iVar7 = 0;
  FUN_007cc5b0(iVar4);
  if (puVar6 != (undefined4 *)0x0) {
    do {
      iVar7 = iVar7 + 1;
      if (param_4 != 0) {
        *(undefined4 *)(param_4 + iVar7 * 4) = puVar6[3];
      }
      iVar4 = param_2[2];
      iVar2 = param_2[1];
      iVar5 = *param_2;
      iVar3 = iVar4 - iVar2;
      if (iVar3 < 0) {
        iVar3 = iVar5 - iVar3 % iVar5;
      }
      else {
        iVar3 = iVar3 % iVar5;
      }
      if (iVar3 - iVar7 < iVar5) {
        iVar3 = (iVar3 - iVar7) + iVar2;
        if (iVar3 < 0) {
          iVar5 = iVar5 - iVar3 % iVar5;
        }
        else {
          iVar5 = iVar3 % iVar5;
        }
        if (iVar4 < iVar2) {
          if (iVar5 < iVar2) {
            if (iVar5 < iVar4) {
              puVar1 = (undefined4 *)(param_2[3] + iVar5 * 0xc);
              *puVar1 = *puVar6;
              puVar1[1] = puVar6[1];
              puVar1[2] = puVar6[2];
            }
          }
          else {
            puVar1 = (undefined4 *)(param_2[3] + iVar5 * 0xc);
            *puVar1 = *puVar6;
            puVar1[1] = puVar6[1];
            puVar1[2] = puVar6[2];
          }
        }
        else if ((iVar2 <= iVar5) && (iVar5 < iVar4)) {
          puVar1 = (undefined4 *)(param_2[3] + iVar5 * 0xc);
          *puVar1 = *puVar6;
          puVar1[1] = puVar6[1];
          puVar1[2] = puVar6[2];
        }
      }
      puVar6 = (undefined4 *)puVar6[0xb];
    } while (puVar6 != (undefined4 *)0x0);
    return iVar7;
  }
  return 0;
}



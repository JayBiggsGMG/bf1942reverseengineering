// Function: FUN_00748a50
// Address: 00748a50


void __thiscall FUN_00748a50(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_4;
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    iVar5 = param_3 + -0xc;
    iVar7 = iVar6 + -0xc;
    if (iVar7 != iVar5) {
      puVar1 = *(undefined4 **)(param_3 + -8);
      if (puVar1 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar1;
      }
      puVar2 = *(undefined4 **)(iVar6 + -8);
      if (puVar2 == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar2;
      }
      FUN_0078ffe0(&param_4,uVar3,puVar2);
      uVar3 = 0;
      if (*(undefined4 **)(iVar6 + -8) != (undefined4 *)0x0) {
        uVar3 = **(undefined4 **)(iVar6 + -8);
      }
      FUN_00744be0(uVar3,uVar4,puVar1,param_2);
    }
    param_3 = iVar5;
    iVar6 = iVar7;
  } while (iVar5 != param_2);
  *param_1 = iVar7;
  return;
}



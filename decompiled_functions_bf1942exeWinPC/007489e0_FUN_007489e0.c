// Function: FUN_007489e0
// Address: 007489e0


int __thiscall FUN_007489e0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = param_2;
  if (param_2 != param_3) {
    do {
      if (param_1 != iVar4) {
        puVar1 = *(undefined4 **)(iVar4 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *puVar1;
        }
        puVar2 = *(undefined4 **)(param_1 + 4);
        if (puVar2 == (undefined4 *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *puVar2;
        }
        FUN_0078ffe0(&param_2,uVar3,puVar2);
        uVar3 = 0;
        if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
          uVar3 = **(undefined4 **)(param_1 + 4);
        }
        FUN_00744be0(uVar3,uVar5,puVar1,param_3);
      }
      iVar4 = iVar4 + 0xc;
      param_1 = param_1 + 0xc;
    } while (iVar4 != param_3);
  }
  return param_1;
}



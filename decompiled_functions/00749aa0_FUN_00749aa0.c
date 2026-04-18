// Function: FUN_00749aa0
// Address: 00749aa0


void __thiscall FUN_00749aa0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_2;
  if (param_2 != param_3) {
    do {
      if (iVar5 != param_1) {
        puVar1 = *(undefined4 **)(param_1 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *puVar1;
        }
        puVar2 = *(undefined4 **)(iVar5 + 4);
        if (puVar2 == (undefined4 *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *puVar2;
        }
        FUN_0078ffe0(&param_2,uVar3,puVar2);
        uVar3 = 0;
        if (*(undefined4 **)(iVar5 + 4) != (undefined4 *)0x0) {
          uVar3 = **(undefined4 **)(iVar5 + 4);
        }
        FUN_00744be0(uVar3,uVar4,puVar1,param_3);
      }
      iVar5 = iVar5 + 0xc;
    } while (iVar5 != param_3);
  }
  return;
}



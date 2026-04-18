// Function: FUN_00781dd0
// Address: 00781dd0


int __thiscall FUN_00781dd0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != param_2) {
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar1;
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
    FUN_00781c90(uVar3,uVar4,puVar1,param_2);
  }
  return param_1;
}



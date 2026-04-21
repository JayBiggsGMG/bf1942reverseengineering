// Function: FUN_0078e7f0
// Address: 0078e7f0


void __thiscall
FUN_0078e7f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  uVar3 = param_6;
  piVar1 = (int *)(**(code **)(*param_1 + 0xd8))(0,param_6);
  (**(code **)(*piVar1 + 0x1c))(unaff_retaddr,param_2,unaff_EBX,param_5);
  piVar1 = (int *)(**(code **)(*param_1 + 0xd8))(unaff_EBP,param_6);
  (**(code **)(*piVar1 + 0x1c))(uVar2,uVar3,unaff_EBX,param_5);
  return;
}



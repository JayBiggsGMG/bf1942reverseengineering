// Function: FUN_0078e850
// Address: 0078e850


void __thiscall
FUN_0078e850(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  
  uVar2 = param_5;
  piVar1 = (int *)(**(code **)(*param_1 + 0xd8))(0,param_5);
  (**(code **)(*piVar1 + 0x18))(unaff_retaddr,unaff_EBX,param_4);
  piVar1 = (int *)(**(code **)(*param_1 + 0xd8))(unaff_EBP,param_5);
  (**(code **)(*piVar1 + 0x18))(uVar2,unaff_EBX,param_4);
  return;
}



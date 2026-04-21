// Function: FUN_00622760
// Address: 00622760


undefined4 __thiscall FUN_00622760(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  uVar2 = param_2;
  cVar1 = (**(code **)(*param_1 + 0x18))(param_2,&param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = (**(code **)(*param_1 + 0x28))(unaff_ESI,uVar2,unaff_retaddr);
  return uVar2;
}



// Function: FUN_0056cbb0
// Address: 0056cbb0


void __thiscall FUN_0056cbb0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  while (iVar1 != 0) {
    FUN_0056cbb0(iVar1);
    param_2 = (int *)param_2[1];
    iVar1 = *param_2;
  }
  if ((*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) ||
     (cVar2 = (**(code **)**(undefined4 **)(param_1 + 0xc))(param_2[7]), cVar2 != '\0')) {
    FUN_00748870(param_2 + 7);
  }
  return;
}



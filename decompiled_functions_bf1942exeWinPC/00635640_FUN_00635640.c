// Function: FUN_00635640
// Address: 00635640


int * __thiscall FUN_00635640(int param_1,LPCVOID param_2,undefined4 param_3,DWORD param_4)

{
  char cVar1;
  int *piVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  
  if ((param_4 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return (int *)0x0;
  }
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
    piVar2 = (int *)(param_1 + -4);
    uVar5 = (**(code **)(*(int *)(param_1 + -4) + 0x2c))();
    cVar1 = (**(code **)(*piVar2 + 0x28))(0,param_3);
    if (((cVar1 != '\0') && (iVar6 = (**(code **)(*piVar2 + 0x10))(unaff_EBX,param_4), iVar6 != 0))
       && (cVar1 = (**(code **)(*piVar2 + 0x28))(0,uVar5), cVar1 != '\0')) {
      piVar2 = (int *)FUN_00635510();
      return piVar2;
    }
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_006354b0();
  BVar3 = WriteFile(*(HANDLE *)(param_1 + 0x10),param_2,param_4,(LPDWORD)0x0,
                    (LPOVERLAPPED)(piVar2 + 4));
  if ((BVar3 == 0) && (DVar4 = GetLastError(), DVar4 != 0x3e5)) {
    (**(code **)(*piVar2 + 4))();
    return (int *)0x0;
  }
  return piVar2;
}



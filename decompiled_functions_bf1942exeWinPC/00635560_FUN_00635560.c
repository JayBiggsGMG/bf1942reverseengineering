// Function: FUN_00635560
// Address: 00635560


int * __thiscall FUN_00635560(int param_1,LPVOID param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_EBP;
  
  if ((param_4 == 0) || (*(int *)(param_1 + 8) == 2)) {
    return (int *)0x0;
  }
  if (((*(byte *)(param_1 + 0x38) & 1) != 0) && (500 < param_4)) {
    piVar3 = (int *)FUN_006354b0();
    *(undefined1 *)(param_1 + 0x14) = 1;
    puVar1 = DAT_009c9508;
    DAT_009c9508[9] = DAT_009c9508[9] + param_4;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    BVar4 = ReadFile(*(HANDLE *)(param_1 + 0x10),param_2,param_4,(LPDWORD)0x0,
                     (LPOVERLAPPED)(piVar3 + 4));
    if ((BVar4 == 0) && (DVar5 = GetLastError(), DVar5 != 0x3e5)) {
      (**(code **)(*piVar3 + 4))();
      return (int *)0x0;
    }
    return piVar3;
  }
  piVar3 = (int *)(param_1 + -4);
  uVar6 = (**(code **)(*(int *)(param_1 + -4) + 0x2c))();
  cVar2 = (**(code **)(*piVar3 + 0x28))(0,param_3);
  if (((cVar2 != '\0') && (iVar7 = (**(code **)(*piVar3 + 0xc))(unaff_EBP,param_4), iVar7 != 0)) &&
     (cVar2 = (**(code **)(*piVar3 + 0x28))(0,uVar6), cVar2 != '\0')) {
    piVar3 = (int *)FUN_00635510();
    return piVar3;
  }
  return (int *)0x0;
}



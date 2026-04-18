// Function: FUN_00634700
// Address: 00634700


DWORD __thiscall FUN_00634700(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD nNumberOfBytesToWrite;
  BOOL BVar1;
  
  nNumberOfBytesToWrite = param_3;
  if ((param_3 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    param_3 = 0;
    BVar1 = WriteFile(*(HANDLE *)(param_1 + 0x10),param_2,nNumberOfBytesToWrite,&param_3,
                      (LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      *(DWORD *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + param_3;
      return param_3;
    }
  }
  return 0;
}



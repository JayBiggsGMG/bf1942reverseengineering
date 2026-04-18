// Function: FUN_006346a0
// Address: 006346a0


int __thiscall FUN_006346a0(int param_1,LPVOID param_2,DWORD param_3)

{
  undefined4 *puVar1;
  DWORD nNumberOfBytesToRead;
  BOOL BVar2;
  
  nNumberOfBytesToRead = param_3;
  if ((param_3 != 0) && (*(int *)(param_1 + 0xc) != 2)) {
    param_3 = 0;
    BVar2 = ReadFile(*(HANDLE *)(param_1 + 0x10),param_2,nNumberOfBytesToRead,&param_3,
                     (LPOVERLAPPED)0x0);
    if (BVar2 != 0) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + param_3;
      puVar1 = DAT_009c9508;
      DAT_009c9508[9] = DAT_009c9508[9] + param_3;
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      return param_3;
    }
  }
  return 0;
}



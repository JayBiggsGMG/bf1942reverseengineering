// Function: FUN_00668a80
// Address: 00668a80


undefined4 __fastcall FUN_00668a80(int param_1)

{
  BOOL BVar1;
  DWORD local_4;
  
  local_4 = 0x103;
  do {
    BVar1 = GetExitCodeThread((HANDLE)**(undefined4 **)(param_1 + 4),&local_4);
    if (local_4 == 0x103) {
      WaitForSingleObject((HANDLE)**(undefined4 **)(param_1 + 4),0xffffffff);
    }
  } while (BVar1 == 0);
  CloseHandle((HANDLE)**(undefined4 **)(param_1 + 4));
  **(undefined4 **)(param_1 + 4) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 8) = 0;
  return 1;
}



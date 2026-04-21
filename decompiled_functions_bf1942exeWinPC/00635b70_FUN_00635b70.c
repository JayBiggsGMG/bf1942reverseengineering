// Function: FUN_00635b70
// Address: 00635b70


void __fastcall FUN_00635b70(int param_1)

{
  DWORD DVar1;
  int *piVar2;
  
  if (*(undefined4 **)(param_1 + 0x34) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x34);
  }
  if (piVar2 != *(int **)(param_1 + 0x34)) {
    do {
      DVar1 = WaitForSingleObject((HANDLE)piVar2[0xc],0);
      if (DVar1 == 0) {
        (**(code **)(*(int *)piVar2[2] + 0xc))(piVar2 + 3,(char)piVar2[10],piVar2[0xb]);
        FindNextChangeNotification((HANDLE)piVar2[0xc]);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x34));
  }
  return;
}



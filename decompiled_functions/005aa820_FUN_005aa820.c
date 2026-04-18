// Function: FUN_005aa820
// Address: 005aa820


void __fastcall FUN_005aa820(int param_1)

{
  BOOL BVar1;
  int local_c;
  DWORD local_8;
  undefined1 local_4 [4];
  
  FUN_005a8800();
  *(undefined4 *)(param_1 + 0x24c4) = 0;
  *(undefined4 *)(param_1 + 0x2500) = 0;
  *(undefined4 *)(param_1 + 0x2504) = 0;
  *(undefined4 *)(param_1 + 0x2508) = 0;
  *(undefined4 *)(param_1 + 0x250c) = 0;
  *(undefined4 *)(param_1 + 0x2510) = 0xa7640000;
  *(undefined4 *)(param_1 + 0x2514) = 0xde0b6b3;
  *(undefined4 *)(param_1 + 0x2518) = 0x89e80000;
  *(undefined4 *)(param_1 + 0x251c) = 0x8ac72304;
  *(undefined4 *)(param_1 + 0x2520) = 0;
  *(undefined4 *)(param_1 + 0x2524) = 0;
  *(undefined4 *)(param_1 + 0x2528) = 0;
  *(undefined4 *)(param_1 + 0x252c) = 0;
  local_c = **(int **)(param_1 + 0x2534);
  if ((int *)local_c != *(int **)(param_1 + 0x2534)) {
    do {
      BVar1 = GetExitCodeThread(*(HANDLE *)(local_c + 0x10),&local_8);
      if ((BVar1 == 0) || (local_8 != 0x103)) {
        local_c = FUN_0044c570(local_4,local_c);
        local_c = *(int *)local_c;
      }
      else {
        *(undefined4 *)(local_c + 0x48) = 0;
        *(undefined4 *)(local_c + 0x4c) = 0;
        *(undefined4 *)(local_c + 0x50) = 0;
        *(undefined4 *)(local_c + 0x54) = 0;
        *(undefined4 *)(local_c + 0x58) = 0xa7640000;
        *(undefined4 *)(local_c + 0x5c) = 0xde0b6b3;
        *(undefined4 *)(local_c + 0x60) = 0x89e80000;
        *(undefined4 *)(local_c + 100) = 0x8ac72304;
        *(undefined4 *)(local_c + 0x68) = 0;
        *(undefined4 *)(local_c + 0x6c) = 0;
        *(undefined4 *)(local_c + 0x70) = 0;
        *(undefined4 *)(local_c + 0x74) = 0;
        FUN_004445e0();
      }
    } while (local_c != *(int *)(param_1 + 0x2534));
  }
  return;
}



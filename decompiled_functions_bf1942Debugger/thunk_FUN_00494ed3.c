/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00494ed3
 * Entry: 00402ac7
 * Naming: address-based
 */


void thunk_FUN_00494ed3(uint param_1)

{
  undefined4 *puVar1;
  DWORD DVar2;
  uint uVar3;
  
  DVar2 = GetCurrentThreadId();
  if (((DVar2 == DAT_00c1de80) && (DAT_00c4ff18 != 0)) && (uVar3 = 0, DAT_00c4ff18 != 0)) {
    do {
      puVar1 = *(undefined4 **)(DAT_00c4ff1c + uVar3 * 4);
      if (param_1 <= (uint)puVar1[2]) {
        (**(code **)(*(int *)*puVar1 + 0x10))(param_1);
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00c4ff18);
  }
  DAT_00c1de88 = DAT_00c1de88 + 1;
  DAT_00c1de84 = DAT_00c1de84 + param_1;
  FUN_00616dcb();
  return;
}



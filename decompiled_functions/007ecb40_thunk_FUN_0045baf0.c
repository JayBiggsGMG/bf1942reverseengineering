// Function: thunk_FUN_0045baf0
// Address: 007ecb40


void thunk_FUN_0045baf0(uint param_1)

{
  undefined4 *puVar1;
  DWORD DVar2;
  uint uVar3;
  
  DVar2 = GetCurrentThreadId();
  if (((DVar2 == DAT_00973aac) && (DAT_009a4f48 != 0)) && (uVar3 = 0, DAT_009a4f48 != 0)) {
    do {
      puVar1 = *(undefined4 **)(DAT_009a4f4c + uVar3 * 4);
      if (param_1 <= (uint)puVar1[2]) {
        (**(code **)(*(int *)*puVar1 + 0x10))(param_1);
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_009a4f48);
  }
  DAT_00973ab4 = DAT_00973ab4 + 1;
  DAT_00973ab0 = DAT_00973ab0 + param_1;
  FUN_005964b0();
  return;
}



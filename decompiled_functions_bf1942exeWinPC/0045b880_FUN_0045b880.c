// Function: FUN_0045b880
// Address: 0045b880


undefined4 __thiscall FUN_0045b880(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    if (*(HMODULE *)(param_1 + 8) == (HMODULE)0x0) {
      if (*(int *)(param_1 + 0x138) != 0) {
        FUN_0045b7e0(0x10,0xffffffff,0,&DAT_008c3846,0);
      }
      return 0;
    }
    if (*(int *)(param_1 + 0x138) == 0) {
      uVar1 = (**(code **)(param_1 + 0x150))(param_1,param_2);
      return uVar1;
    }
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}



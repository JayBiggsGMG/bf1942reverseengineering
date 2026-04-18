// Function: FUN_0045b7e0
// Address: 0045b7e0


int __thiscall
FUN_0045b7e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x13c) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x138) != 0) || (*(int *)(param_1 + 8) == 0)) {
    if (*(HMODULE *)(param_1 + 8) != (HMODULE)0x0) {
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      FreeLibrary(*(HMODULE *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
      return 0;
    }
    iVar1 = FUN_0045b600();
    if (iVar1 != 0) {
      if (param_2 == 0x71) {
        return 0;
      }
      if (param_2 != 0x72) {
        return iVar1;
      }
      return 0;
    }
  }
  iVar1 = (**(code **)(param_1 + 0x14c))(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}



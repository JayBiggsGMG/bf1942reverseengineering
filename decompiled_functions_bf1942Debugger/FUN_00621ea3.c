/*
 * Program: BF1942_r.exe
 * Function: FUN_00621ea3
 * Entry: 00621ea3
 * Naming: address-based
 */


undefined4 FUN_00621ea3(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != *(int *)(param_1 + 0x14); iVar2 = iVar2 + 0x10)
    {
      (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 0x14))(param_2);
      param_2 = param_2 + 4;
    }
    uVar1 = 1;
  }
  return uVar1;
}



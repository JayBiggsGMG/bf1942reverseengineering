/*
 * Program: BF1942_r.exe
 * Function: FUN_00958f35
 * Entry: 00958f35
 * Naming: address-based
 */


undefined4 FUN_00958f35(char *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  undefined4 uVar2;
  
  if (((param_1 == (char *)0x0) || (*param_1 != '1')) || (param_2 != 0x38)) {
    uVar2 = 0xfffffffa;
  }
  else if (in_ECX == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = 0;
    if (*(int *)(in_ECX + 0x20) == 0) {
      *(code **)(in_ECX + 0x20) = FUN_004c4cdb;
      *(undefined4 *)(in_ECX + 0x28) = 0;
    }
    if (*(int *)(in_ECX + 0x24) == 0) {
      *(undefined1 **)(in_ECX + 0x24) = &LAB_004c4ceb;
    }
    iVar1 = (**(code **)(in_ECX + 0x20))(0x18);
    *(int *)(in_ECX + 0x1c) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xfffffffc;
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0xc) = 0;
      if (in_EDX < 0) {
        in_EDX = -in_EDX;
        *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0xc) = 1;
      }
      if ((in_EDX < 8) || (0xf < in_EDX)) {
        uVar2 = 0xfffffffe;
      }
      else {
        *(int *)(*(int *)(in_ECX + 0x1c) + 0x10) = in_EDX;
        uVar2 = FUN_00967863(1 << ((byte)in_EDX & 0x1f));
        *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x14) = uVar2;
        if (*(int *)(*(int *)(in_ECX + 0x1c) + 0x14) != 0) {
          FUN_00958ec2();
          return 0;
        }
        uVar2 = 0xfffffffc;
      }
      FUN_00958efb();
    }
  }
  return uVar2;
}



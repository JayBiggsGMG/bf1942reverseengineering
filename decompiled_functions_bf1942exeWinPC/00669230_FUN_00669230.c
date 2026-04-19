// Function: FUN_00669230
// Address: 00669230


undefined4 __thiscall FUN_00669230(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (param_2 == (int *)0x0) {
    return 5;
  }
  if ((*(int *)(param_1 + 0x44) != 0) &&
     (cVar2 = FUN_00692dc0((undefined4 *)(param_1 + 0x44)), cVar2 != '\0')) {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  (**(code **)(*param_2 + 0x14))(param_1 + 0xbc);
  iVar1 = **(int **)(param_1 + 0x40);
  do {
    if (iVar1 < 1) {
      FUN_00669020();
      return 0;
    }
    piVar3 = (int *)FUN_00692b90();
    if (piVar3 != (int *)0x0) {
      if (0x1e < ((char)piVar3[2] - (char)*(undefined4 *)(param_1 + 100) & 0x3fU)) {
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
        return 0xf;
      }
      iVar1 = piVar3[5];
      *(ushort *)(iVar1 + 1) =
           *(ushort *)(iVar1 + 1) ^
           (*(short *)(param_1 + 0x60) << 6 ^ *(ushort *)(iVar1 + 1)) & 0xfc0;
      *(undefined4 *)(iVar1 + 3) = *(undefined4 *)(param_1 + 0xf0);
      cVar2 = (**(code **)(*param_2 + 4))(piVar3[5],*piVar3);
      if (cVar2 == '\0') {
        return 6;
      }
      *(int *)(param_1 + 0x68) = piVar3[2];
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + *piVar3;
      FUN_00692e40();
    }
    iVar1 = **(int **)(param_1 + 0x40);
  } while( true );
}



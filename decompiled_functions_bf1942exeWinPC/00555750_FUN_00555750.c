// Function: FUN_00555750
// Address: 00555750


undefined4 __fastcall FUN_00555750(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*DAT_0097d764 + 0x10))(param_1 + 0x138);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x28))(DAT_008dcd3c);
    if (iVar2 != 0) {
      uVar3 = FUN_005a1ed0();
      iVar2 = (**(code **)(*DAT_0097d764 + 0x20))(uVar3);
      if (iVar2 != 0) {
        piVar4 = (int *)FUN_00484900();
        if (piVar4 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar4 + 200))();
          if (cVar1 != '\0') {
            uVar3 = (**(code **)(*piVar4 + 0x78))();
            *(undefined4 *)(param_1 + 0x134) = uVar3;
            *(undefined1 *)(param_1 + 0x12e) = 0;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



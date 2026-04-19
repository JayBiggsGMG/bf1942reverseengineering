// Function: FUN_0040c490
// Address: 0040c490


void __thiscall FUN_0040c490(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  (**(code **)(*DAT_0097d76c + 0x20))();
  piVar2 = (int *)FUN_00406a20();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x38))();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_00406840();
      if (piVar4 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar4 + 0x68))();
        if (cVar1 == '\x01') {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
          if (piVar2 != (int *)0x0) {
            iVar3 = (**(code **)(*piVar2 + 0x14))();
            if ((iVar3 == 0x11) && (param_2 == param_1[2])) {
              (**(code **)(*param_1 + 0x9c))(0xffffffff);
            }
          }
        }
      }
    }
  }
  return;
}



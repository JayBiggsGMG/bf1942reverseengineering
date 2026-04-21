// Function: FUN_00540fe0
// Address: 00540fe0


int __fastcall FUN_00540fe0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  }
  iVar2 = (**(code **)(*piVar1 + 0x78))();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
    if (iVar3 == DAT_008de494) break;
    iVar3 = FUN_00540fe0();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar2 = *(int *)(iVar2 + 0x54);
  }
  return iVar2;
}



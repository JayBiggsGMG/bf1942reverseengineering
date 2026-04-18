// Function: FUN_0048ac60
// Address: 0048ac60


undefined4 __thiscall FUN_0048ac60(int param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_3;
  while( true ) {
    iVar4 = iVar1;
    piVar2 = (int *)FUN_00488cb0(&param_3,&param_2);
    if (*piVar2 == *(int *)(param_1 + 0x150)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar2 + 0x10);
    }
    if ((iVar4 == 6) || (iVar3 == 0)) break;
    iVar1 = *(int *)(param_1 + 0x5e8);
    if (iVar4 <= *(int *)(param_1 + 0x5e8)) {
      FUN_00499cb0(iVar4);
      *(undefined4 *)(iVar3 + 0xc) = (&DAT_00957e6c)[iVar4 * 6];
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(&DAT_00957e74 + iVar4 * 0x18);
      *(undefined4 *)(iVar3 + 0xc) = (&DAT_00957e6c)[iVar4 * 6];
      FUN_00488630();
      return 1;
    }
  }
  return 0;
}



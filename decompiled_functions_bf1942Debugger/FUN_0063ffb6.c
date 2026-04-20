/*
 * Program: BF1942_r.exe
 * Function: FUN_0063ffb6
 * Entry: 0063ffb6
 * Naming: address-based
 */


void FUN_0063ffb6(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_10;
  int *local_c;
  
  while ((param_1 != (int *)0x0 && (piVar1 = (int *)thunk_FUN_00420276(), piVar1 != (int *)0x0))) {
    if (((param_1[1] & 1U) == 0) && ((char)param_1[1] < '\0')) {
      iVar2 = (**(code **)(*param_1 + 0x24))(0x492fe0fe,0x1f246123);
      if (iVar2 != 0) {
        (**(code **)(*param_1 + 0x28))(0x80000,0);
        (**(code **)(*param_1 + 0x44))();
        *(undefined1 *)(param_2 + 0x29) = 1;
      }
      piVar3 = (int *)(**(code **)(*param_1 + 0x24))(0x492fe0fe,0x492fe0fe);
      if ((piVar3 != (int *)0x0) ||
         (piVar3 = (int *)FUN_0057b6ea(0x94b1,0xc4c2), piVar3 != (int *)0x0)) {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x18))();
        iVar2 = (**(code **)(*piVar4 + 0xc))();
        if (iVar2 != -0x6158e2a2) {
          local_10 = param_1;
          local_c = piVar3;
          FUN_0063fe1e(&local_10);
        }
      }
      uVar5 = (**(code **)(*piVar1 + 0x78))();
      FUN_0063ffb6(uVar5,param_2);
    }
    param_1 = (int *)piVar1[0x15];
  }
  return;
}



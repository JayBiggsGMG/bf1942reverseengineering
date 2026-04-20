/*
 * Program: BF1942_r.exe
 * Function: FUN_005acb84
 * Entry: 005acb84
 * Naming: address-based
 */


void FUN_005acb84(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  
  if (param_1 == 0x13) {
    piVar4 = (int *)FUN_004d4ccf();
    if (piVar4 == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*piVar4 + 0x94))();
    if (cVar1 == '\0') {
      return;
    }
    *(undefined1 *)((int)in_ECX + 0x106) = 0;
  }
  else {
    if (param_1 != 0x14) {
      if (param_1 != 0x15) {
        return;
      }
      piVar4 = (int *)in_ECX[0x13];
      (**(code **)(*in_ECX + 0x20))(&DAT_00986f74,0);
      (**(code **)(*in_ECX + 0x20))(&DAT_00986f71,0);
      piVar2 = (int *)FUN_004d4ccf();
      if (((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x94))(), cVar1 != '\0')) &&
         (*(undefined1 *)((int)in_ECX + 0x105) = 1, (char)piVar4[0x6c] != '\0')) {
        (**(code **)(*in_ECX + 0x28))(0,0x200);
      }
      if (in_ECX[0x44] == 0) {
        return;
      }
      iVar3 = (**(code **)(*piVar4 + 0xc))();
      if (iVar3 == 0x9493) {
        return;
      }
      if ((undefined4 *)in_ECX[0x44] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)in_ECX[0x44])(1);
      }
      in_ECX[0x44] = 0;
      return;
    }
    piVar4 = (int *)FUN_004d4ccf();
    if (piVar4 == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*piVar4 + 0x94))();
    if (cVar1 == '\0') {
      return;
    }
    *(undefined1 *)((int)in_ECX + 0x106) = 1;
  }
  *(undefined1 *)((int)in_ECX + 0x105) = 0;
  return;
}



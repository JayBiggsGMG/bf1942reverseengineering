// Function: FUN_006c4980
// Address: 006c4980


undefined4 FUN_006c4980(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_00921b10)[iVar1]) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1b);
  if (iVar1 < 0x2f) {
    piVar2 = &DAT_00921b10 + iVar1;
    do {
      if (param_1 == *piVar2) {
        return 2;
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0x921bcc);
  }
  piVar2 = &DAT_00921c3c;
  do {
    if (param_1 == *piVar2) {
      return 3;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x921c7c);
  piVar2 = &DAT_00921cec;
  do {
    if (param_1 == *piVar2) {
      return 4;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x921d34);
  return 0;
}



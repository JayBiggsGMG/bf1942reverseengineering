/*
 * Program: BF1942_r.exe
 * Function: FUN_005f86cf
 * Entry: 005f86cf
 * Naming: address-based
 */


int FUN_005f86cf(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((char)in_ECX[0x1c] != '\0') {
    piVar1 = (int *)(**(code **)(*in_ECX + 0x10))();
    iVar2 = (**(code **)(*piVar1 + 0x24))(0x492fe0fe,0xd0867dfb);
    in_ECX[0x1d] = iVar2;
    if (iVar2 == 0) {
      piVar1 = (int *)(**(code **)(*in_ECX + 0x10))();
      uVar4 = 0x94b1;
      uVar3 = 0xc378;
      (**(code **)(*piVar1 + 8))(0xc378,0x94b1,0xc4c2);
      iVar2 = FUN_0057b766(uVar3,uVar4);
      in_ECX[0x1d] = iVar2;
    }
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  return in_ECX[0x1d];
}



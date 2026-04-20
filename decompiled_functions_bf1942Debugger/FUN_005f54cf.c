/*
 * Program: BF1942_r.exe
 * Function: FUN_005f54cf
 * Entry: 005f54cf
 * Naming: address-based
 */


int FUN_005f54cf(byte param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((char)in_ECX[0x36] != '\0') {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x10))();
    iVar3 = (**(code **)(*piVar2 + 0x24))(0x492fe0fe,0xd0867dfb);
    in_ECX[0x37] = iVar3;
    if (iVar3 == 0) {
      piVar2 = (int *)(**(code **)(*in_ECX + 0x10))();
      uVar5 = 0xc4c2;
      uVar4 = 0x94b1;
      (**(code **)(*piVar2 + 8))(0xc378,0x94b1,0xc4c2);
      iVar3 = FUN_0057b766(uVar4,uVar5);
      in_ECX[0x37] = iVar3;
    }
    *(undefined1 *)(in_ECX + 0x36) = 0;
  }
  if (((int *)in_ECX[0x37] != (int *)0x0) &&
     (bVar1 = (**(code **)(*(int *)in_ECX[0x37] + 0x14))(), bVar1 != 0)) {
    if (bVar1 <= param_1) {
      param_1 = 0;
    }
    (**(code **)(*(int *)in_ECX[0x37] + 0xc))(param_1);
  }
  return in_ECX[0x37];
}



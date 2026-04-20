/*
 * Program: BF1942_r.exe
 * Function: FUN_005b25fd
 * Entry: 005b25fd
 * Naming: address-based
 */


int FUN_005b25fd(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x2c6);
  iVar3 = *(int *)(in_ECX + 0x4c);
  iVar2 = FUN_00574c54();
  if (iVar2 == 0) {
    iVar3 = iVar3 + 0x368;
  }
  else {
    if (iVar2 <= (int)(uint)bVar1) {
      *(undefined1 *)(in_ECX + 0x2c6) = 0;
    }
    iVar3 = *(int *)(iVar3 + 0x378) + (uint)bVar1 * 0xc;
  }
  return iVar3;
}



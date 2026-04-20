/*
 * Program: BF1942_r.exe
 * Function: FUN_004d145b
 * Entry: 004d145b
 * Naming: address-based
 */


void FUN_004d145b(void)

{
  int iVar1;
  ulong uVar2;
  hostent *phVar3;
  int in_ECX;
  
  FUN_004d1347(0);
  FUN_004c778c();
  iVar1 = FUN_004d13a5();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xbc) = 1;
    *(undefined4 *)(in_ECX + 0x30) = 3;
    return;
  }
  uVar2 = inet_addr(*(char **)(in_ECX + 0x14));
  *(ulong *)(in_ECX + 0x18) = uVar2;
  if (uVar2 == 0xffffffff) {
    phVar3 = gethostbyname(*(char **)(in_ECX + 0x14));
    if (phVar3 == (hostent *)0x0) {
      *(undefined4 *)(in_ECX + 0xbc) = 1;
      *(undefined4 *)(in_ECX + 0x30) = 4;
      return;
    }
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)*phVar3->h_addr_list;
  }
  *(undefined4 *)(in_ECX + 0xc) = 1;
  FUN_004d1347(0);
  return;
}



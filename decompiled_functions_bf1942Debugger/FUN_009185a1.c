/*
 * Program: BF1942_r.exe
 * Function: FUN_009185a1
 * Entry: 009185a1
 * Naming: address-based
 */


int * FUN_009185a1(void)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)FUN_009134a3();
  cVar1 = (**(code **)(*piVar2 + 0x60))
                    (in_ECX + 0xc,*(undefined1 *)(in_ECX + 0x28),*(undefined1 *)(in_ECX + 0x2a));
  if (cVar1 == '\0') {
    (**(code **)(*piVar2 + 0x50))(1);
    piVar2 = (int *)0x0;
  }
  else {
    (**(code **)(*piVar2 + 0x4c))(*(undefined4 *)(in_ECX + 0xa0));
    (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(in_ECX + 0x9c));
  }
  return piVar2;
}



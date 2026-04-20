/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca197
 * Entry: 004ca197
 * Naming: address-based
 */


void FUN_004ca197(void)

{
  char *pcVar1;
  int in_ECX;
  int in_EDX;
  char *pcVar2;
  undefined4 uVar3;
  char local_84 [128];
  
  if (*(int *)(in_EDX + 0x24) == 1) {
    pcVar1 = strchr((char *)**(undefined4 **)(in_EDX + 0x20),0x40);
    if ((pcVar1 != (char *)0x0) && (*(int *)(in_ECX + 0x10) != 0)) {
      uVar3 = *(undefined4 *)(in_ECX + 0x18);
      pcVar2 = local_84;
      inet_addr(pcVar1 + 1);
      (**(code **)(in_ECX + 0x10))(pcVar2,uVar3);
      strcpy((char *)(in_ECX + 0x264),local_84);
    }
    FUN_004c20b5();
  }
  return;
}



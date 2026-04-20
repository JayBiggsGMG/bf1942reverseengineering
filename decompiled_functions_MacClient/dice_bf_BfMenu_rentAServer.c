/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::rentAServer
 * Entry: 0053effc
 * Naming: semantic
 */


/* dice::bf::BfMenu::rentAServer() */

undefined8 dice::bf::BfMenu::rentAServer(void)

{
  int iVar1;
  
  if (((ulonglong)*(byte *)(setup + 0x84) << 0x20) >> 0x27 == 0) {
    iVar1 = setup + 0x85;
  }
  else {
    iVar1 = *(int *)(setup + 0x8c);
  }
  _ShellExecuteA(0,"open",iVar1,0,0,1);
  _Sleep(1000);
  exit();
  return 1;
}



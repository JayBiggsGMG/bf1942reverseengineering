/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getSinglePlayerInstance
 * Entry: 0070a48c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getSinglePlayerInstance() */

undefined4 dice::bf::ai::AIConsole::getSinglePlayerInstance(void)

{
  char cVar3;
  int iVar1;
  undefined4 uVar2;
  
  cVar3 = (**(code **)(*game + 0xb0))();
  if ((cVar3 == '\0') || (iVar1 = (**(code **)(*game + 0x84))(), uVar2 = m_instance, iVar1 == 4)) {
    uVar2 = 0;
  }
  return uVar2;
}



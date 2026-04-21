// Original: getSinglePlayerInstance
// Cleaned: getSinglePlayerInstance
// Address: 0x0846C610


/* dice::bf::ai::AIConsole::getSinglePlayerInstance() */

undefined4 dice::bf::ai::AIConsole::getSinglePlayerInstance(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*game + 0xb0))(game);
  if ((cVar1 == '\0') || (iVar3 = (**(code **)(*game + 0x84))(game), uVar2 = m_instance, iVar3 == 4)
     ) {
    uVar2 = 0;
  }
  return uVar2;
}


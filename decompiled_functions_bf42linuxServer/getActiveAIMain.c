// Original: getActiveAIMain
// Cleaned: getActiveAIMain
// Address: 0x084733F0


/* dice::bf::ai::AIConsole::getActiveAIMain() */

uint dice::bf::ai::AIConsole::getActiveAIMain(void)

{
  return IAIMain::instance - 4U & (IAIMain::instance == 0) - 1;
}


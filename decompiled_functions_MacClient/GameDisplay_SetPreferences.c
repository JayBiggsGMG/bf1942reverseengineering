/*
 * Program: Battlefield 1942
 * Function: GameDisplay::SetPreferences
 * Entry: 00008824
 * Naming: semantic
 */


/* GameDisplay::SetPreferences(GameDisplay::GameDisplayInfo const*) */

void GameDisplay::SetPreferences(GameDisplayInfo *param_1)

{
  __CFString *p_Var1;
  
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayMode");
  ASL::SetPrefAsSInt32(p_Var1,*(long *)param_1);
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayID");
  ASL::SetPrefAsUInt32(p_Var1,*(ulong *)(param_1 + 4));
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayWidth");
  ASL::SetPrefAsSInt16(p_Var1,*(short *)(param_1 + 8));
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayHeight");
  ASL::SetPrefAsSInt16(p_Var1,*(short *)(param_1 + 10));
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayDepth");
  ASL::SetPrefAsSInt16(p_Var1,*(short *)(param_1 + 0xc));
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayFrequency");
  ASL::SetPrefAsSInt32(p_Var1,*(long *)(param_1 + 0x10));
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayWindowLocX");
  ASL::SetPrefAsSInt32(p_Var1,*(long *)(param_1 + 0x14));
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayWindowLocY");
  ASL::SetPrefAsSInt32(p_Var1,*(long *)(param_1 + 0x18));
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayFlags");
  ASL::SetPrefAsUInt32(p_Var1,*(ulong *)(param_1 + 0x1c));
  ASL::FlushPreferencesToDisk();
  return;
}



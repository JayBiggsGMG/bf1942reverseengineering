/*
 * Program: Battlefield 1942
 * Function: GameDisplay::GetPreferences
 * Entry: 000086c0
 * Naming: semantic
 */


/* GameDisplay::GetPreferences(GameDisplay::GameDisplayInfo*, GameDisplay::GameDisplayInfo*) */

void GameDisplay::GetPreferences(GameDisplayInfo *param_1,GameDisplayInfo *param_2)

{
  __CFString *p_Var1;
  undefined4 uVar2;
  undefined2 uVar3;
  long local_30;
  ulong local_2c;
  short local_28;
  short local_26;
  short local_24;
  long local_20;
  undefined8 local_1c;
  ulong local_14;
  
  if (param_2 == (GameDisplayInfo *)0x0) {
    GetDefaults((GameDisplayInfo *)&local_30);
  }
  else {
    local_30 = *(long *)param_2;
    local_2c = *(ulong *)(param_2 + 4);
    local_28 = *(short *)(param_2 + 8);
    local_26 = *(short *)(param_2 + 10);
    local_24 = *(short *)(param_2 + 0xc);
    local_20 = *(long *)(param_2 + 0x10);
    local_1c = *(undefined8 *)(param_2 + 0x14);
    local_14 = *(ulong *)(param_2 + 0x1c);
  }
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayMode");
  uVar2 = ASL::GetPrefAsSInt32(p_Var1,local_30);
  *(undefined4 *)param_1 = uVar2;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayID");
  uVar2 = ASL::GetPrefAsUInt32(p_Var1,local_2c);
  *(undefined4 *)(param_1 + 4) = uVar2;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayWidth");
  uVar3 = ASL::GetPrefAsSInt16(p_Var1,local_28);
  *(undefined2 *)(param_1 + 8) = uVar3;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayHeight");
  uVar3 = ASL::GetPrefAsSInt16(p_Var1,local_26);
  *(undefined2 *)(param_1 + 10) = uVar3;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayDepth");
  uVar3 = ASL::GetPrefAsSInt16(p_Var1,local_24);
  *(undefined2 *)(param_1 + 0xc) = uVar3;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayFrequency");
  uVar2 = ASL::GetPrefAsSInt32(p_Var1,local_20);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayWindowLocX");
  uVar2 = ASL::GetPrefAsSInt32(p_Var1,local_1c._0_4_);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayWindowLocY");
  uVar2 = ASL::GetPrefAsSInt32(p_Var1,local_1c._4_4_);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  p_Var1 = (__CFString *)___CFStringMakeConstantString("GameDisplayFlags");
  uVar2 = ASL::GetPrefAsUInt32(p_Var1,local_14);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  return;
}



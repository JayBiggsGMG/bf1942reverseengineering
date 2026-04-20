// Original: getStatsGatheringEnabled
// Cleaned: getStatsGatheringEnabled
// Address: 0x0813A200


/* dice::bf::GameServer::getStatsGatheringEnabled(int) */

undefined1 __regparm3 dice::bf::GameServer::getStatsGatheringEnabled(int param_1)

{
  undefined1 uVar1;
  int in_stack_00000004;
  
  if (*(int **)(in_stack_00000004 + 0x18c) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x18c) + 0x84))
                      (*(undefined4 *)(in_stack_00000004 + 0x18c));
  }
  return uVar1;
}


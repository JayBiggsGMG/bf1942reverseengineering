// Original: getConnectionStatus
// Cleaned: getConnectionStatus
// Address: 0x0813A1C0


/* dice::bf::GameServer::getConnectionStatus(int, dice::ref2::io::ConnectionStatus&) */

undefined1 __regparm3
dice::bf::GameServer::getConnectionStatus(int param_1,ConnectionStatus *param_2)

{
  undefined1 uVar1;
  int in_stack_00000004;
  
  if (*(int **)(in_stack_00000004 + 0x18c) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x18c) + 0x88))
                      (*(undefined4 *)(in_stack_00000004 + 0x18c));
  }
  return uVar1;
}


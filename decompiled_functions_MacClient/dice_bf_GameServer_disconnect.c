/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::disconnect
 * Entry: 003e64c0
 * Naming: semantic
 */


/* dice::bf::GameServer::disconnect(int) */

void dice::bf::GameServer::disconnect(int param_1)

{
  if (*(void **)(param_1 + 0x1ac) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x1ac));
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0x10))();
    if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1a4) + 0xa0))();
    }
    *(undefined4 *)(param_1 + 0x1a4) = 0;
  }
  menu::CreateGameMenu::stopHost();
  return;
}



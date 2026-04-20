// Original: disconnect
// Cleaned: disconnect
// Address: 0x08139C10


/* dice::bf::GameServer::disconnect(int) */

void dice::bf::GameServer::disconnect(int param_1)

{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x194) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x194));
    *(undefined4 *)(param_1 + 0x194) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x18c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1);
    piVar1 = *(int **)(param_1 + 0x18c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa0))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x18c) = 0;
  }
  return;
}


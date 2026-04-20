/*
 * Program: Battlefield 1942
 * Function: _PB_cl_sendToServer
 * Entry: 005ea6ac
 * Naming: semantic
 */


void _PB_cl_sendToServer(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  
  if ((dice::bf::game != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c2),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xb4))(piVar1,param_1,param_2);
  }
  return;
}



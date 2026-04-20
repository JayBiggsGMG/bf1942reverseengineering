/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::endWrite
 * Entry: 002858b0
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::endWrite(dice::ref2::io::IAsyncResult*) */

undefined8 dice::ref2::io::BufferedStream::endWrite(IAsyncResult *param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x2c))();
  }
  return uVar1;
}



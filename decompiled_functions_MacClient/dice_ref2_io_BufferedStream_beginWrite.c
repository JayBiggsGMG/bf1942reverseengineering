/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::beginWrite
 * Entry: 00285870
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::beginWrite(void const*, unsigned int, unsigned int) */

undefined8 dice::ref2::io::BufferedStream::beginWrite(void *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)((int)param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
  }
  return uVar2;
}



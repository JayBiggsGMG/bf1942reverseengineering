/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::beginRead
 * Entry: 002857f0
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::beginRead(void*, unsigned int, unsigned int) */

undefined8 dice::ref2::io::BufferedStream::beginRead(void *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)((int)param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3);
  }
  return uVar2;
}



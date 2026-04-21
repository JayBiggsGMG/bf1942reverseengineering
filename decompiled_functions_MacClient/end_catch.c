/*
 * Program: Battlefield 1942
 * Function: ___end__catch
 * Entry: 007a1b18
 * Naming: semantic
 */


void ___end__catch(int *param_1)

{
  if ((*param_1 != 0) && ((code *)param_1[2] != (code *)0x0)) {
    (*(code *)param_1[2])(*param_1,0xffffffffffffffff);
  }
  return;
}



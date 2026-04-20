/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN4dice2bf2ai17@unnamed@SAI_cpp@10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
 * Entry: 008d44f8
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
               (undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = operator_new(0x10);
  if (piVar3 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar3 + 2 != (int *)0x0) {
    iVar1 = param_4[1];
    piVar3[2] = *param_4;
    piVar3[3] = iVar1;
  }
  piVar2 = (int *)*param_3;
  *(int **)(*piVar2 + 4) = piVar3;
  *piVar3 = *piVar2;
  *piVar2 = (int)piVar3;
  piVar3[1] = (int)piVar2;
  *param_2 = *param_2 + 1;
  *param_1 = piVar3;
  return;
}



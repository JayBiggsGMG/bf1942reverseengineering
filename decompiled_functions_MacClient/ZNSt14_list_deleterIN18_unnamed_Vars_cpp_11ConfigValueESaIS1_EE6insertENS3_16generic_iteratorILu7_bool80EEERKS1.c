/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN18@unnamed@Vars_cpp@11ConfigValueESaIS1_EE6insertENS3_16generic_iteratorILu7__bool80EEERKS1_
 * Entry: 008c8878
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE6insertENS3_16generic_iteratorILu7__bool80EEERKS1_
               (undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = operator_new(0x28);
  if (piVar2 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = *param_4;
    std::string::string((string *)(piVar2 + 3),(string *)(param_4 + 1));
    piVar2[6] = param_4[4];
    std::string::string((string *)(piVar2 + 7),(string *)(param_4 + 5));
  }
  piVar1 = (int *)*param_3;
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar2 = *piVar1;
  *piVar1 = (int)piVar2;
  piVar2[1] = (int)piVar1;
  *param_2 = *param_2 + 1;
  *param_1 = piVar2;
  return;
}



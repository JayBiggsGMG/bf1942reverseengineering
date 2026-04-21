/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterISt4pairIPN4dice4meme12ExcelLexiconESsESaIS6_EE6insertENS8_16generic_iteratorILu7__bool80EEERKS6_
 * Entry: 008ccab0
 * Naming: semantic
 */


void __ZNSt14__list_deleterISt4pairIPN4dice4meme12ExcelLexiconESsESaIS6_EE6insertENS8_16generic_iteratorILu7__bool80EEERKS6_
               (undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = operator_new(0x18);
  if (piVar2 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = *param_4;
    std::string::string((string *)(piVar2 + 3),(string *)(param_4 + 1));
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



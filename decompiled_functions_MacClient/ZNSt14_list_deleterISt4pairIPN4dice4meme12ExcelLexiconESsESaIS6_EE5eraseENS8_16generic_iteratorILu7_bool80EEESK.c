/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterISt4pairIPN4dice4meme12ExcelLexiconESsESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
 * Entry: 008cc9f4
 * Naming: semantic
 */


void __ZNSt14__list_deleterISt4pairIPN4dice4meme12ExcelLexiconESsESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
               (int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  piVar1 = (int *)*param_4;
  piVar2 = (int *)*param_3;
  if (piVar2 == piVar1) {
    *param_1 = (int)piVar1;
  }
  else {
    iVar3 = *piVar1;
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(iVar3 + 4);
    **(int **)(iVar3 + 4) = *piVar2;
    while( true ) {
      if (*param_3 == *param_4) break;
      std::string::~string((string *)(*param_3 + 0xc));
      pvVar4 = (void *)*param_3;
      *param_3 = *(int *)((int)pvVar4 + 4);
      operator_delete(pvVar4);
      *param_2 = *param_2 + -1;
    }
    *param_1 = *param_4;
  }
  return;
}



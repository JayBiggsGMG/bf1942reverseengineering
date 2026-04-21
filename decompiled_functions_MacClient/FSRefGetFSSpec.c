/*
 * Program: Battlefield 1942
 * Function: FSRefGetFSSpec
 * Entry: 0000956c
 * Naming: semantic
 */


/* FSRefGetFSSpec(FSRef const*, FSSpec*) */

void FSRefGetFSSpec(FSRef *param_1,FSSpec *param_2)

{
  _FSGetCatalogInfo(param_1,0,0,0,param_2,0);
  return;
}



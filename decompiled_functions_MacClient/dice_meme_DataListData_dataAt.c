/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::dataAt
 * Entry: 0050d9d0
 * Naming: semantic
 */


/* dice::meme::DataListData::dataAt(int) */

Data * dice::meme::DataListData::dataAt(int param_1)

{
  Object *pOVar1;
  Data *pDVar2;
  
  pOVar1 = (Object *)(**(code **)(*(int *)(param_1 + 8) + 0x30))((int *)(param_1 + 8));
  pDVar2 = classCast<dice::meme::Data,dice::meme::Object>(pOVar1);
  return pDVar2;
}



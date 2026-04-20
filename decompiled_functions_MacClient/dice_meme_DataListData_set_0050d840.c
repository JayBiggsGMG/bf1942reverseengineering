/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::set
 * Entry: 0050d840
 * Naming: semantic
 */


/* dice::meme::DataListData::set(dice::meme::System&, int, float) */

bool __thiscall
dice::meme::DataListData::set(DataListData *this,System *param_1,int param_2,float param_3)

{
  Object *pOVar1;
  Data *pDVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  pOVar1 = (Object *)(**(code **)(*(int *)(this + 8) + 0x30))(dVar3,this + 8,param_2);
  if (pOVar1 != (Object *)0x0) {
    pDVar2 = classCast<dice::meme::Data,dice::meme::Object>(pOVar1);
    (**(code **)(*(int *)pDVar2 + 0x4c))(dVar3,pDVar2,param_1);
  }
  return pOVar1 != (Object *)0x0;
}



/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::value
 * Entry: 0050d8b8
 * Naming: semantic
 */


/* dice::meme::DataListData::value(dice::meme::System&, int) */

undefined8 __thiscall
dice::meme::DataListData::value(DataListData *this,System *param_1,int param_2)

{
  Object *pOVar1;
  Data *pDVar2;
  undefined8 uVar3;
  
  pOVar1 = (Object *)(**(code **)(*(int *)(this + 8) + 0x30))(this + 8,param_2);
  if (pOVar1 == (Object *)0x0) {
    uVar3 = 0;
  }
  else {
    pDVar2 = classCast<dice::meme::Data,dice::meme::Object>(pOVar1);
    uVar3 = (**(code **)(*(int *)pDVar2 + 0x50))(pDVar2,param_1);
  }
  return uVar3;
}



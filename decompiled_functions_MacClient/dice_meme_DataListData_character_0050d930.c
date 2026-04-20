/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::character
 * Entry: 0050d930
 * Naming: semantic
 */


/* dice::meme::DataListData::character(dice::meme::System&, int, int) */

undefined8 __thiscall
dice::meme::DataListData::character(DataListData *this,System *param_1,int param_2,int param_3)

{
  Object *pOVar2;
  undefined8 uVar1;
  Data *pDVar3;
  
  pOVar2 = (Object *)(**(code **)(*(int *)(this + 8) + 0x30))(this + 8,param_2);
  if (pOVar2 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    pDVar3 = classCast<dice::meme::Data,dice::meme::Object>(pOVar2);
    uVar1 = (**(code **)(*(int *)pDVar3 + 0x54))(pDVar3,param_1,param_3);
  }
  return uVar1;
}



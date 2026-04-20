/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::set
 * Entry: 0050d758
 * Naming: semantic
 */


/* dice::meme::DataListData::set(dice::meme::System&, int, char const*) */

undefined8 __thiscall
dice::meme::DataListData::set(DataListData *this,System *param_1,int param_2,char *param_3)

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
    uVar1 = (**(code **)(*(int *)pDVar3 + 0x44))(pDVar3,param_1,param_3);
  }
  return uVar1;
}



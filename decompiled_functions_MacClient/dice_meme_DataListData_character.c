/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::character
 * Entry: 0050d6c0
 * Naming: semantic
 */


/* dice::meme::DataListData::character(dice::meme::System&, int) */

undefined8 __thiscall
dice::meme::DataListData::character(DataListData *this,System *param_1,int param_2)

{
  undefined8 uVar1;
  Object *pOVar2;
  Data *pDVar3;
  
  uVar1 = (**(code **)(*(int *)(this + 8) + 0xc))((longlong)(int)this + 8);
  pOVar2 = (Object *)(**(code **)(*(int *)(this + 8) + 0x28))((longlong)(int)this + 8,uVar1);
  if (pOVar2 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    pDVar3 = classCast<dice::meme::Data,dice::meme::Object>(pOVar2);
    uVar1 = (**(code **)(*(int *)pDVar3 + 0x54))(pDVar3,param_1,param_2);
  }
  return uVar1;
}



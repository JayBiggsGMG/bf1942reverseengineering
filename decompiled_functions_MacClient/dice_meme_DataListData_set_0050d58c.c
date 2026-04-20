/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::set
 * Entry: 0050d58c
 * Naming: semantic
 */


/* dice::meme::DataListData::set(dice::meme::System&, float) */

undefined8 __thiscall
dice::meme::DataListData::set(DataListData *this,System *param_1,float param_2)

{
  undefined8 uVar1;
  Object *pOVar2;
  Data *pDVar3;
  double dVar4;
  
  dVar4 = (double)param_2;
  uVar1 = (**(code **)(*(int *)(this + 8) + 0xc))(dVar4,(longlong)(int)this + 8);
  pOVar2 = (Object *)(**(code **)(*(int *)(this + 8) + 0x28))((longlong)(int)this + 8,uVar1);
  if (pOVar2 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    pDVar3 = classCast<dice::meme::Data,dice::meme::Object>(pOVar2);
    uVar1 = (**(code **)(*(int *)pDVar3 + 0x4c))(dVar4,pDVar3,param_1);
  }
  return uVar1;
}



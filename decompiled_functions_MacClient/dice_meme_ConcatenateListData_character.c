/*
 * Program: Battlefield 1942
 * Function: dice::meme::ConcatenateListData::character
 * Entry: 0050e288
 * Naming: semantic
 */


/* dice::meme::ConcatenateListData::character(dice::meme::System&, int) */

undefined8 __thiscall
dice::meme::ConcatenateListData::character(ConcatenateListData *this,System *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  Object *pOVar4;
  Data *this_00;
  longlong lVar3;
  longlong lVar5;
  
  lVar1 = (longlong)(int)this;
  lVar5 = 0;
  uVar2 = (**(code **)(*(int *)(this + 8) + 0xc))(lVar1 + 8);
  while( true ) {
    if ((int)uVar2 == 0) {
      return 0;
    }
    pOVar4 = (Object *)(**(code **)(*(int *)(this + 8) + 0x28))(lVar1 + 8,uVar2);
    this_00 = classCast<dice::meme::Data,dice::meme::Object>(pOVar4);
    if (this_00 == (Data *)0x0) break;
    lVar3 = Data::stringLength(this_00,param_1);
    if (param_2 < (int)lVar3 + (int)lVar5) {
      uVar2 = (**(code **)(*(int *)this_00 + 0x54))(this_00,param_1,param_2 - lVar5);
      return uVar2;
    }
    lVar5 = lVar5 + lVar3;
    uVar2 = (**(code **)(*(int *)(this + 8) + 0x14))(lVar1 + 8,uVar2);
  }
  return 0;
}



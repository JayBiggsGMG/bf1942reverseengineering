/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToModeIterator::iterateNext
 * Entry: 0052a6e4
 * Naming: semantic
 */


/* dice::meme::ToModeIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::ToModeIterator::iterateNext
          (ToModeIterator *this,System *param_1,Node **param_2,Rectangle *param_3,Mode *param_4)

{
  int iVar1;
  
  if (*param_2 != (Node *)0x0) {
    Iterator::sendEvent((Iterator *)this,param_1,*param_2,param_3,param_4,(EventData *)(this + 8));
    if (this[0x1c] == (ToModeIterator)0x0) {
      iVar1 = (**(code **)(*(int *)*param_2 + 100))();
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      this[0x1c] = (ToModeIterator)0x0;
    }
    (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
  }
  return;
}



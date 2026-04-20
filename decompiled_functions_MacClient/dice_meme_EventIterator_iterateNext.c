/*
 * Program: Battlefield 1942
 * Function: dice::meme::EventIterator::iterateNext
 * Entry: 0053342c
 * Naming: semantic
 */


/* dice::meme::EventIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::EventIterator::iterateNext
          (EventIterator *this,System *param_1,Node **param_2,Rectangle *param_3,Mode *param_4)

{
  if (*param_2 != (Node *)0x0) {
    Iterator::sendEvent((Iterator *)this,param_1,*param_2,param_3,param_4,(EventData *)(this + 8));
    (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
  }
  return;
}



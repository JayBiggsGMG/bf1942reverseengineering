/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateSiblingIndexAction::onStream
 * Entry: 0050980c
 * Naming: semantic
 */


/* dice::meme::NavigateSiblingIndexAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::NavigateSiblingIndexAction::onStream
          (NavigateSiblingIndexAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = NavigateAction::onStream((NavigateAction *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2,(longlong)(int)this + 8,"Index");
  }
  return uVar1;
}



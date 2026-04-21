/*
 * Program: Battlefield 1942
 * Function: dice::meme::IfElseEventActionNode::onEvent
 * Entry: 00516114
 * Naming: semantic
 */


/* dice::meme::IfElseEventActionNode::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::IfElseEventActionNode::onEvent
          (IfElseEventActionNode *this,System *param_1,Rectangle *param_2,Mode *param_3,
          EventData *param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar4;
  undefined8 uVar3;
  double dVar5;
  
  cVar4 = Event::Check(param_1,*(Event **)(this + 0x14),param_4);
  if (cVar4 != '\0') {
    piVar1 = *(int **)(this + 0xc);
    if ((piVar1 == (int *)0x0) && (piVar2 = *(int **)(this + 8), piVar2 != (int *)0x0)) {
      uVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,param_1,param_2,param_3,param_4);
      return uVar3;
    }
    dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
    if (dVar5 == 0.0) {
      piVar1 = *(int **)(this + 0x10);
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_2,param_3,param_4);
        return uVar3;
      }
    }
    else {
      piVar1 = *(int **)(this + 8);
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_2,param_3,param_4);
        return uVar3;
      }
    }
  }
  return 0;
}



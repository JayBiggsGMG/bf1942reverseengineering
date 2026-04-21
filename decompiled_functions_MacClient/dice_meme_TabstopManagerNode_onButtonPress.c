/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopManagerNode::onButtonPress
 * Entry: 0051faa8
 * Naming: semantic
 */


/* dice::meme::TabstopManagerNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::TabstopManagerNode::onButtonPress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  int iVar2;
  undefined8 uVar1;
  undefined4 *puVar3;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58 [9];
  undefined4 local_34;
  
  iVar2 = System::focusLockCount((System *)param_2);
  if (iVar2 < 1) {
    if ((param_5 == 0x10) || (((param_5 < 0x10 && (param_5 < 9)) && (4 < param_5)))) {
      puVar3 = (undefined4 *)System::pointerPosition((System *)param_2);
      local_60 = *puVar3;
      local_5c = puVar3[1];
      TabstopIterator::TabstopIterator((TabstopIterator *)local_58,param_2,&local_60,param_5);
      (*(code *)*local_58[0])(local_58,param_2,(longlong)(int)param_1 + 4,param_3,param_4);
      (**(code **)(*(int *)param_1 + 0xcc))((longlong)(int)param_1,param_2,local_34);
      TabstopIterator::~TabstopIterator((TabstopIterator *)local_58);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



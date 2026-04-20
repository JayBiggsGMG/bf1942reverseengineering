/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionFunction::call
 * Entry: 00515830
 * Naming: semantic
 */


/* dice::meme::ActionFunction::call(dice::meme::System&) */

undefined8 __thiscall dice::meme::ActionFunction::call(ActionFunction *this,System *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  if (*(int *)(this + 8) != 0) {
    local_30 = 1;
    local_2c = 0;
    local_28 = 1.0;
    local_24 = 1.0;
    local_20 = 0.0;
    uVar1 = System::mode(param_1);
    uVar2 = System::clipRect(param_1);
    (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),param_1,uVar2,uVar1,&local_30);
  }
  return 1;
}



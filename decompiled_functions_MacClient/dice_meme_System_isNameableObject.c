/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::isNameableObject
 * Entry: 0052fb04
 * Naming: semantic
 */


/* dice::meme::System::isNameableObject(dice::meme::Object*) */

undefined8 __thiscall dice::meme::System::isNameableObject(System *this,Object *param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  if (param_1 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
    if (iVar2 == 0) {
      uVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1,0);
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



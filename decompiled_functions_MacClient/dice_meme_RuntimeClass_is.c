/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeClass::is
 * Entry: 0052e74c
 * Naming: semantic
 */


/* dice::meme::RuntimeClass::is(dice::meme::RuntimeClass*) */

undefined8 __thiscall dice::meme::RuntimeClass::is(RuntimeClass *this,RuntimeClass *param_1)

{
  undefined8 uVar1;
  int iVar2;
  RuntimeClass *this_00;
  
  if (param_1 == (RuntimeClass *)0x0) {
    uVar1 = 1;
  }
  else if (this == param_1) {
    uVar1 = 1;
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 8))();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      this_00 = (RuntimeClass *)(**(code **)(*(int *)this + 8))(this);
      uVar1 = is(this_00,param_1);
    }
  }
  return uVar1;
}



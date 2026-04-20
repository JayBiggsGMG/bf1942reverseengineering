// Original: ObjectWrapper
// Cleaned: ObjectWrapper
// Address: 0x08354660


/* dice::ref2::console::ObjectWrapper::ObjectWrapper(dice::ref2::ConsoleObject*) */

void __thiscall
dice::ref2::console::ObjectWrapper::ObjectWrapper(ObjectWrapper *this,ConsoleObject *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  uVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined ***)this = &PTR__ObjectWrapper_086ef168;
  *(undefined4 *)(this + 8) = uVar2;
  *(ConsoleObject **)(this + 0x10) = param_1;
  return;
}


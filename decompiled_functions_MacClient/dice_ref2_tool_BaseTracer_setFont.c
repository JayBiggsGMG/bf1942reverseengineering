/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::setFont
 * Entry: 001cba54
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::setFont(dice::ref2::fx::IFont*) */

void __thiscall dice::ref2::tool::BaseTracer::setFont(BaseTracer *this,IFont *param_1)

{
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  *(IFont **)(this + 0x38) = param_1;
  if (param_1 != (IFont *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::charPaint
 * Entry: 0033e6b8
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::charPaint(int, int, dice::meme::PaintData&) */

void __thiscall
dice::ref2::menu::Ref2System::charPaint(Ref2System *this,int param_1,int param_2,PaintData *param_3)

{
  if (param_2 == 0) {
    (**(code **)(**(int **)(*(int *)(this + 0x60) + 0x18) + 8))
              (*(int **)(*(int *)(this + 0x60) + 0x18),param_1,param_3);
  }
  else {
    (**(code **)(*(int *)param_2 + 8))(param_2,param_1,param_3);
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::charMetrics
 * Entry: 0033e714
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::charMetrics(int, int, dice::meme::CharacterMetrics&) */

void __thiscall
dice::ref2::menu::Ref2System::charMetrics
          (Ref2System *this,int param_1,int param_2,CharacterMetrics *param_3)

{
  if (param_2 == 0) {
    (**(code **)(**(int **)(*(int *)(this + 0x60) + 0x18) + 0x10))
              (*(int **)(*(int *)(this + 0x60) + 0x18),param_1,param_3);
  }
  else {
    (**(code **)(*(int *)param_2 + 0x10))(param_2,param_1,param_3);
  }
  return;
}



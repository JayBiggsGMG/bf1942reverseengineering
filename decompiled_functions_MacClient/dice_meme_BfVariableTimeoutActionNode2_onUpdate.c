/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariableTimeoutActionNode2::onUpdate
 * Entry: 00607f10
 * Naming: semantic
 */


/* dice::meme::BfVariableTimeoutActionNode2::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::BfVariableTimeoutActionNode2::onUpdate
          (BfVariableTimeoutActionNode2 *this,System *param_1,Mode *param_2,Rectangle *param_3,
          float param_4)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  dVar3 = (double)param_4;
  if (*(int *)(this + 0x18) == 0) {
    uVar1 = 0;
  }
  else if (*(int **)(this + 0x14) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 0x14) + 0x50))();
    dVar2 = (double)(float)(dVar3 + dVar2);
    (**(code **)(**(int **)(this + 0x14) + 0x4c))(dVar2,*(int **)(this + 0x14),param_1);
    dVar3 = (double)(**(code **)(**(int **)(this + 0x18) + 0x50))(*(int **)(this + 0x18),param_1);
    if (dVar3 <= dVar2) {
      (**(code **)(**(int **)(this + 0x14) + 0x4c))(0,*(int **)(this + 0x14),param_1);
      local_50 = 0;
      local_4c = 0;
      local_48 = 0.0;
      local_44 = 0.0;
      local_40 = 0.0;
      (**(code **)(**(int **)(this + 8) + 0x44))
                (*(int **)(this + 8),param_1,param_3,param_2,&local_50);
    }
    uVar1 = 1;
  }
  return uVar1;
}



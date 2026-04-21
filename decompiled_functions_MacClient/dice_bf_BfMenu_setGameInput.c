/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setGameInput
 * Entry: 0053be2c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setGameInput(float, dice::ref2::io::GameInput&) */

double __thiscall dice::bf::BfMenu::setGameInput(BfMenu *this,float param_1,GameInput *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  GameInput *in_r5;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_30;
  float local_2c [11];
  
  dVar4 = (double)param_1;
  if (*(int *)(this + 0xec) != -1) {
    dVar4 = (double)ref2::menu::Ref2System::setGameInput(*(Ref2System **)(this + 0x114),in_r5,0);
    if (*(int *)(this + 0x118) != 0) {
      dVar4 = -400.0;
      dVar6 = -300.0;
      pfVar3 = (float *)meme::System::pointerPosition(*(System **)(this + 0x114));
      if ((*(uint *)(in_r5 + 0xc0) & 0x8000000) == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)(in_r5 + 0x6c);
      }
      if ((*(uint *)(in_r5 + 0xc0) & 0x4000000) == 0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = *(float *)(in_r5 + 0x68);
      }
      fVar2 = *pfVar3 + fVar2 * 40.0;
      dVar5 = (double)fVar2;
      *pfVar3 = fVar2;
      pfVar3[1] = pfVar3[1] + fVar1 * 40.0;
      if (dVar4 <= dVar5) {
        if ((double)(float)(dVar4 + 800.0) < dVar5) {
          *pfVar3 = (float)(dVar4 + 800.0);
        }
      }
      else {
        *pfVar3 = (float)dVar4;
      }
      if (dVar6 <= (double)pfVar3[1]) {
        if ((double)(float)(dVar6 + 600.0) < (double)pfVar3[1]) {
          pfVar3[1] = (float)(dVar6 + 600.0);
        }
      }
      else {
        pfVar3[1] = (float)dVar6;
      }
      local_30 = *pfVar3;
      local_2c[0] = pfVar3[1];
      dVar4 = (double)(**(code **)(**(int **)(this + 0x114) + 0x70))
                                (*(int **)(this + 0x114),&local_30,local_2c);
    }
  }
  return dVar4;
}



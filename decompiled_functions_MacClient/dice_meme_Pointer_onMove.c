/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::onMove
 * Entry: 00522b0c
 * Naming: semantic
 */


/* dice::meme::Pointer::onMove(dice::meme::System&, float, float) */

undefined8 __thiscall
dice::meme::Pointer::onMove(Pointer *this,System *param_1,float param_2,float param_3)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  float fStack00000020;
  float fStack00000024;
  
  dVar3 = (double)param_3;
  dVar2 = (double)param_2;
  fStack00000020 = param_2;
  fStack00000024 = param_3;
  pfVar1 = (float *)System::pointerPosition(param_1);
  *pfVar1 = (float)dVar2;
  pfVar1[1] = (float)dVar3;
  (**(code **)(*(int *)param_1 + 0x70))(param_1,&stack0x00000020,&stack0x00000024);
  return 1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::anim::CompressedAnim::GetQuat
 * Entry: 003aae84
 * Naming: semantic
 */


/* dice::anim::CompressedAnim::GetQuat(int, int, dice::ref2::Quat&) */

void __thiscall
dice::anim::CompressedAnim::GetQuat(CompressedAnim *this,int param_1,int param_2,Quat *param_3)

{
  int iVar1;
  Quat *pQVar2;
  double dVar3;
  
  iVar1 = 0;
  pQVar2 = param_3;
  do {
    dVar3 = (double)GetValue(this,param_1,param_2,iVar1);
    *(float *)pQVar2 = (float)dVar3;
    pQVar2 = pQVar2 + 4;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  dVar3 = (double)GetValue(this,param_1,param_2,3);
  *(float *)(param_3 + 0xc) = (float)dVar3;
  return;
}



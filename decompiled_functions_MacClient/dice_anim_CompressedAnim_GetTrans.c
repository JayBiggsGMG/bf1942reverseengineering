/*
 * Program: Battlefield 1942
 * Function: dice::anim::CompressedAnim::GetTrans
 * Entry: 003aaf00
 * Naming: semantic
 */


/* dice::anim::CompressedAnim::GetTrans(int, int, dice::ref2::Vec3&) */

void __thiscall
dice::anim::CompressedAnim::GetTrans(CompressedAnim *this,int param_1,int param_2,Vec3 *param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = 0;
  do {
    dVar2 = (double)GetValue(this,param_1,param_2,iVar1 + 4);
    *(float *)param_3 = (float)dVar2;
    param_3 = (Vec3 *)((int)param_3 + 4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}



// Original: GetTrans
// Cleaned: GetTrans
// Address: 0x08336D60


/* dice::anim::CompressedAnim::GetTrans(int, int, dice::ref2::Vec3&) */

void __thiscall
dice::anim::CompressedAnim::GetTrans(CompressedAnim *this,int param_1,int param_2,Vec3 *param_3)

{
  int iVar1;
  int iVar2;
  longdouble lVar3;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 4;
    iVar2 = iVar2 + 1;
    lVar3 = (longdouble)GetValue(this,param_1,param_2,iVar1);
    *(float *)param_3 = (float)lVar3;
    param_3 = param_3 + 4;
  } while (iVar2 < 3);
  return;
}


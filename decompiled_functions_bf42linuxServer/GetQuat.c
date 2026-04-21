// Original: GetQuat
// Cleaned: GetQuat
// Address: 0x08336D00


/* dice::anim::CompressedAnim::GetQuat(int, int, dice::ref2::Quat&) */

void __thiscall
dice::anim::CompressedAnim::GetQuat(CompressedAnim *this,int param_1,int param_2,Quat *param_3)

{
  Quat *pQVar1;
  int iVar2;
  int iVar3;
  longdouble lVar4;
  
  pQVar1 = param_3;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    lVar4 = (longdouble)GetValue(this,param_1,param_2,iVar2);
    *(float *)pQVar1 = (float)lVar4;
    pQVar1 = pQVar1 + 4;
    iVar2 = iVar3;
  } while (iVar3 < 3);
  lVar4 = (longdouble)GetValue(this,param_1,param_2,3);
  *(float *)(param_3 + 0xc) = (float)lVar4;
  return;
}


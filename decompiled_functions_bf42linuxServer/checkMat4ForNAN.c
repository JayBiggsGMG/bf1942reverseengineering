// Original: checkMat4ForNAN
// Cleaned: checkMat4ForNAN
// Address: 0x0825C500


/* dice::ref2::checkMat4ForNAN(dice::ref2::Mat4 const&) */

undefined4 dice::ref2::checkMat4ForNAN(Mat4 *param_1)

{
  int iVar1;
  Mat4 *pMVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    iVar3 = 0;
    pMVar2 = param_1 + iVar4 * 0x10;
    do {
      iVar1 = finite((double)*(float *)pMVar2);
      if (iVar1 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      pMVar2 = pMVar2 + 4;
    } while (iVar3 < 4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return 0;
}


/*
 * Program: Battlefield 1942
 * Function: BF1942::RegisterNibAndStringFiles
 * Entry: 0002db0c
 * Naming: semantic
 */


/* BF1942::RegisterNibAndStringFiles() */

void BF1942::RegisterNibAndStringFiles(void)

{
  undefined8 uVar1;
  int iVar2;
  __CFString *p_Var3;
  
  uVar1 = ___CFStringMakeConstantString("BF1942");
  iVar2 = _CreateNibReferenceWithCFBundle(ASL::mBundle,uVar1,&mBF1942Nib);
  if (iVar2 == 0) {
    ASL::RegisterNib(mBF1942Nib);
  }
  p_Var3 = (__CFString *)___CFStringMakeConstantString("BF1942");
  ASL::RegisterStringFile(p_Var3);
  return;
}



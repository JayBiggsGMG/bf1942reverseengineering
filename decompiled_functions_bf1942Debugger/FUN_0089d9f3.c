/*
 * Program: BF1942_r.exe
 * Function: FUN_0089d9f3
 * Entry: 0089d9f3
 * Naming: address-based
 */


void FUN_0089d9f3(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baefb0;
  in_ECX[1] = &PTR_LAB_00baef08;
  FUN_0089d492();
  iVar1 = in_ECX[2];
  if (iVar1 != 0) {
    FUN_0089ae20();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = in_ECX[3];
  if (iVar1 != 0) {
    FUN_0089ae20();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = in_ECX[5];
  if (iVar1 != 0) {
    FUN_0089ae20();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = in_ECX[4];
  if (iVar1 != 0) {
    FUN_0089ae20();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0089ae20();
  FUN_0089ae75();
  FUN_004dd382();
  thunk_FUN_00480254();
  thunk_FUN_00482052();
  thunk_FUN_00480254();
  thunk_FUN_00480254();
  thunk_FUN_00480254();
  FUN_0089ae20();
  FUN_0089a748();
  FUN_0089a6e1();
  FUN_0082a529();
  FUN_007f842d();
  return;
}



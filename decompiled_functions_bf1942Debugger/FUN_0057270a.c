/*
 * Program: BF1942_r.exe
 * Function: FUN_0057270a
 * Entry: 0057270a
 * Naming: address-based
 */


void FUN_0057270a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4aa20;
  in_ECX[0x1b] = &PTR_LAB_00b4aa10;
  in_ECX[0x47] = &PTR_LAB_00b4a9e8;
  in_ECX[0x48] = &PTR_LAB_00b4ab48;
  (**(code **)(*DAT_00c285d4 + 0x90))();
  if (in_ECX[0xa6] != 0) {
    FUN_00568e68(1);
  }
  if (in_ECX[0xa7] != 0) {
    FUN_00568e68(1);
  }
  if ((undefined4 *)in_ECX[0x152] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x152])(1);
  }
  thunk_FUN_00498ccf();
  thunk_FUN_00498ccf();
  thunk_FUN_004231f4();
  thunk_FUN_004acd1d();
  FUN_0051300e();
  thunk_FUN_00482052();
  FUN_006ae541();
  FUN_006ae541();
  thunk_FUN_00417ee8(in_ECX + 0xb0,0x44,2,FUN_006ae541);
  FUN_00570c2e();
  thunk_FUN_00482052();
  FUN_0056e156();
  thunk_FUN_0042cf41();
  FUN_005ad772();
  return;
}



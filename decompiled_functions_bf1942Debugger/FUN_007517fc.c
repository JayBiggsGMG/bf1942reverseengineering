/*
 * Program: BF1942_r.exe
 * Function: FUN_007517fc
 * Entry: 007517fc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007517fc(void)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  *(undefined1 *)(in_ECX + 1) = 0;
  *in_ECX = &PTR_LAB_00b88f70;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  fVar1 = (float10)FUN_005687fa();
  fVar3 = (float10)_DAT_00d06330;
  fVar2 = (float10)thunk_FUN_0049a05d((float)(fVar1 * fVar3));
  in_ECX[7] = (float)fVar2;
  fVar3 = (float10)FUN_00568715((float)(fVar1 * fVar3));
  in_ECX[6] = (float)fVar3;
  in_ECX[4] = 0x3e4ccccd;
  fVar3 = (float10)FUN_005687fa();
  in_ECX[2] = (float)(fVar3 * (float10)(float)in_ECX[4] * (float10)0.5);
  return;
}



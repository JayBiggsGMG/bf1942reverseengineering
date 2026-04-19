// Function: FUN_007cf470
// Address: 007cf470


float10 __fastcall FUN_007cf470(int param_1)

{
  double dVar1;
  double dVar2;
  float10 fVar3;
  
  dVar1 = *(double *)(param_1 + 0x10);
  dVar2 = *(double *)(param_1 + 8);
  fVar3 = (float10)FUN_00581960();
  return (float10)(dVar1 + dVar2) - fVar3;
}



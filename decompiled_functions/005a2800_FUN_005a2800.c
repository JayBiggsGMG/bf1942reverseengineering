// Function: FUN_005a2800
// Address: 005a2800


int * __fastcall FUN_005a2800(int param_1)

{
  if (DAT_009a9458 != (int *)0x0) {
    (**(code **)(*DAT_009a9458 + 4))();
    DAT_009a9458 = (int *)0x0;
  }
  if (param_1 == 0) {
    DAT_009a9458 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(0x173be5ff,0x5fc276fe,0);
    return DAT_009a9458;
  }
  DAT_009a9458 = (int *)param_1;
  return (int *)param_1;
}



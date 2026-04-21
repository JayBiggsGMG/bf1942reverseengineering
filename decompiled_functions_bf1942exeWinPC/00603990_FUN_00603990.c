// Function: FUN_00603990
// Address: 00603990


undefined4 __fastcall FUN_00603990(char param_1)

{
  if (DAT_009c926c != param_1) {
    DAT_009c926c = param_1;
    DAT_009c9c48 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1c,param_1);
    return 1;
  }
  return 0;
}



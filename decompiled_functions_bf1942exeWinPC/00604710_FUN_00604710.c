// Function: FUN_00604710
// Address: 00604710


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00604710(float param_1)

{
  if (_DAT_009c9280 != param_1) {
    _DAT_009c9280 = param_1;
    DAT_009c9c50 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x25,param_1);
    return 1;
  }
  return 0;
}



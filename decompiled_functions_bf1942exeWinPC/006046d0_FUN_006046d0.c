// Function: FUN_006046d0
// Address: 006046d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006046d0(float param_1)

{
  if (_DAT_009c927c != param_1) {
    _DAT_009c927c = param_1;
    DAT_009c9c4c = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x24,param_1);
    return 1;
  }
  return 0;
}



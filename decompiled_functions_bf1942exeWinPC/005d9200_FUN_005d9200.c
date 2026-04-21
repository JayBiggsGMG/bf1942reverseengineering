// Function: FUN_005d9200
// Address: 005d9200


int __thiscall FUN_005d9200(int param_1,int param_2)

{
  if (param_2 == DAT_00900ed8) {
    return param_1;
  }
  if (param_2 != DAT_00900edc) {
    if (param_2 == DAT_009034a4) {
      return param_1;
    }
    if (param_2 == DAT_009034a8) {
      if (param_1 == 0) {
        return 0;
      }
      return param_1 + 4;
    }
    if (param_2 != DAT_008fef68) {
      return 0;
    }
  }
  if (param_1 == 0) {
    return 0;
  }
  return param_1 + 8;
}



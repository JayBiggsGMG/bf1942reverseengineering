// Original: ciNickError
// Cleaned: ciNickError
// Address: 0x08106680


void ciNickError(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))(param_1,0,*(undefined4 *)(param_1 + 0x18),0);
    }
  }
  else {
    local_c = param_2;
    local_8 = param_1 + 0x164;
    ciAddCallback_(param_1,0x1a,*(int *)(param_1 + 0xc),&local_c,*(undefined4 *)(param_1 + 0x18),0,0
                   ,8);
  }
  return;
}


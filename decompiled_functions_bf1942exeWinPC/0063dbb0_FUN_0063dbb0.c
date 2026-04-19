// Function: FUN_0063dbb0
// Address: 0063dbb0


undefined4 FUN_0063dbb0(int param_1)

{
  bool bVar1;
  
  if (param_1 < 0x31545845) {
    if (param_1 == 0x31545844) {
      return 4;
    }
    switch(param_1) {
    case 0x14:
      return 0x18;
    case 0x15:
    case 0x16:
      return 0x20;
    case 0x17:
    case 0x1e:
      return 0x10;
    case 0x1c:
      return 8;
    }
  }
  else {
    if (param_1 < 0x34545845) {
      if (param_1 == 0x34545844) {
        return 4;
      }
      if (param_1 == 0x32545844) {
        return 4;
      }
      bVar1 = param_1 == 0x33545844;
    }
    else {
      bVar1 = param_1 == 0x35545844;
    }
    if (bVar1) {
      return 4;
    }
  }
  return 0;
}



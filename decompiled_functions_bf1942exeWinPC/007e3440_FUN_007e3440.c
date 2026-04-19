// Function: FUN_007e3440
// Address: 007e3440


undefined4 __fastcall FUN_007e3440(char param_1,undefined4 param_2)

{
  if (param_1 != '\0') {
    switch(param_2) {
    case 0:
      return 0x74;
    case 1:
      return 0x72;
    case 2:
      return 0x75;
    case 3:
      goto switchD_007e3449_caseD_3;
    default:
switchD_007e3449_default:
      return 0;
    }
  }
  switch(param_2) {
  case 0:
    return 0x66;
  case 1:
    return 0x61;
  case 2:
    return 0x6c;
  case 3:
    return 0x73;
  case 4:
switchD_007e3449_caseD_3:
    return 0x65;
  default:
    goto switchD_007e3449_default;
  }
}



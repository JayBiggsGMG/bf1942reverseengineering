// Function: FUN_005bd830
// Address: 005bd830


char * FUN_005bd830(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 1:
    return "BMZero";
  case 2:
    return "BMOne";
  case 3:
    return "BMSourceColor";
  case 4:
    return "BMInvSourceColor";
  case 5:
    return "BMSourceAlpha";
  case 6:
    return "BMInvSourceAlpha";
  case 7:
    return "BMDestAlpha";
  case 8:
    return "BMInvDestAlpha";
  case 9:
    return "BMDestColor";
  case 10:
    return "BMInvDestColor";
  case 0xb:
    return "BMSourceAlphaSaturate";
  default:
    return "";
  }
}



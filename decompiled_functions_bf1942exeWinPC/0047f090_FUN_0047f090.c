// Function: FUN_0047f090
// Address: 0047f090


void FUN_0047f090(void)

{
  int unaff_ESI;
  
  switch(*(int *)(unaff_ESI + 0xb4) / 100) {
  case 4:
    switch(*(int *)(unaff_ESI + 0xb4)) {
    case 0x191:
      *(undefined4 *)(unaff_ESI + 0x30) = 9;
      return;
    default:
      *(undefined4 *)(unaff_ESI + 0x30) = 8;
      return;
    case 0x193:
      *(undefined4 *)(unaff_ESI + 0x30) = 10;
      return;
    case 0x194:
    case 0x19a:
      *(undefined4 *)(unaff_ESI + 0x30) = 0xb;
      return;
    }
  case 5:
    *(undefined4 *)(unaff_ESI + 0x30) = 0xc;
  }
  return;
}



// Function: FUN_00671ae0
// Address: 00671ae0


undefined1 FUN_00671ae0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -1;
  iVar2 = 0x14;
  do {
    switch(iVar3) {
    case 0:
      FUN_006712e0();
      break;
    case 1:
      FUN_00671320();
      break;
    case 2:
      FUN_00671380();
      break;
    case 3:
      cVar1 = FUN_006711b0(4);
      if (cVar1 == '\0') {
        FUN_00671110(4);
      }
      break;
    case 4:
      FUN_006713f0();
      break;
    case 5:
      FUN_00671110(6);
      break;
    case 6:
      FUN_006714c0();
      break;
    case 7:
      FUN_00671560();
      break;
    case 8:
      FUN_00671670();
      break;
    case 9:
      FUN_00671780();
      break;
    case 0xb:
      FUN_006718c0();
      break;
    case 0xc:
      FUN_00671920();
      break;
    case 0xd:
      FUN_00671980();
      break;
    case 0xe:
      FUN_00671a00();
      break;
    case 0xf:
      FUN_00671a60();
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}



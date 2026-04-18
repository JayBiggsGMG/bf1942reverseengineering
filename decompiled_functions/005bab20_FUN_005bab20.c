// Function: FUN_005bab20
// Address: 005bab20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bab20(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  char *pcVar5;
  char local_28 [40];
  
  if (DAT_009ab94c != '\0') {
    uVar4 = FUN_00441d30(0,0,0);
    switch(uVar4) {
    case 0x20:
      if (DAT_009ab95c == 0) {
        DAT_009ab95c = 1;
        DAT_009ab957 = 1;
        if (DAT_009ab94e != '\0') {
          fVar1 = DAT_009abd38 * _DAT_008eb268 + DAT_009abd48;
          fVar2 = DAT_009abd3c * _DAT_008eb268 + _DAT_009abd4c;
          fVar3 = DAT_009abd40 * _DAT_008eb268 + DAT_009abd50;
          FUN_0040d540();
          DAT_009abd10 = fVar3;
          DAT_009abd0c = fVar2;
          DAT_009abd08 = fVar1;
          DAT_009ab94e = '\0';
        }
      }
      else {
        DAT_009ab95c = 0;
      }
      break;
    case 0x31:
      if (DAT_009ab960 == 0) {
        DAT_009ab960 = 1;
      }
      else if (DAT_009ab960 == 1) {
        DAT_009ab960 = 2;
        DAT_009ab956 = 1;
      }
      else if (DAT_009ab960 == 2) {
        FUN_005baa30();
        DAT_009ab956 = 1;
        DAT_009ab960 = 3;
      }
      else if (DAT_009ab960 == 3) {
        FUN_005ba930();
        FUN_005baa30();
        DAT_009ab960 = 4;
      }
      else if (DAT_009ab960 == 4) {
        DAT_009ab960 = 0;
      }
      break;
    case 0x42:
    case 0x62:
      if (DAT_009ab95c == 1) {
        fVar1 = DAT_009abd38 * _DAT_008eb268 + DAT_009abd48;
        fVar2 = DAT_009abd3c * _DAT_008eb268 + _DAT_009abd4c;
        fVar3 = DAT_009abd40 * _DAT_008eb268 + DAT_009abd50;
        FUN_0040d540();
        DAT_009abd10 = fVar3;
        DAT_009abd0c = fVar2;
        DAT_009abd08 = fVar1;
      }
      break;
    case 0x55:
      FUN_005ba100();
      break;
    case 0x75:
      FUN_005b9e70();
    }
    switch(DAT_009ab960) {
    case 0:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_009abac0,"Paint Mode");
      sprintf(local_28,"%f",(double)DAT_009595dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_009aba88,local_28);
      return;
    case 1:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_009abac0,"Level Mode");
      sprintf(local_28,"%f",(double)DAT_009595e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_009aba88,local_28);
      return;
    case 2:
      pcVar5 = "Road Mode";
      break;
    case 3:
      pcVar5 = "Road2 Mode";
      break;
    case 4:
      pcVar5 = "Smooth Mode";
      break;
    default:
      pcVar5 = "Invalid Mode";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009abac0,pcVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009aba88,"");
  }
  return;
}



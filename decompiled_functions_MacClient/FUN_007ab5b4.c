/*
 * Program: Battlefield 1942
 * Function: FUN_007ab5b4
 * Entry: 007ab5b4
 * Naming: address-based
 */


undefined8 FUN_007ab5b4(undefined8 param_1,undefined8 param_2,int param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  *param_4 = '\0';
  iVar1 = FUN_007ab130();
  if (iVar1 != 0) {
    return 1;
  }
  if ((char *)param_1 != (char *)0x663) {
    if ((char *)param_1 !=
        "tionServices.framework/Versions/A/Frameworks/LangAnalysis.framework/Versions/A/LangAnalysis"
       ) {
      _sprintf(param_4,"#{V:%ld, P:%ld, C:%ld}#",param_1,param_2,param_3);
      return 0;
    }
    if ((undefined *)param_2 == &UNK_00004010) {
      switch(param_3 + -3) {
      case 0:
        pcVar2 = "D-Pad Up";
        break;
      case 1:
        pcVar2 = "D-Pad Down";
        break;
      case 2:
        pcVar2 = "D-Pad Left";
        break;
      case 3:
        pcVar2 = "D-Pad Right";
        break;
      case 4:
        pcVar2 = "Up Button";
        break;
      case 5:
        pcVar2 = "Right Button";
        break;
      case 6:
        pcVar2 = "Down Button";
        break;
      case 7:
        pcVar2 = "Left Button";
        break;
      case 8:
        pcVar2 = "C Button";
        break;
      case 9:
        pcVar2 = "B Button [Select]";
        break;
      case 10:
        pcVar2 = "A Button [Start]";
        break;
      case 0xb:
        pcVar2 = "F Button";
        break;
      case 0xc:
        pcVar2 = "R1 Trigger";
        break;
      case 0xd:
        pcVar2 = "R2 Trigger";
        break;
      case 0xe:
        pcVar2 = "L1 Trigger";
        break;
      case 0xf:
        pcVar2 = "L2 Trigger";
        break;
      case 0x10:
        pcVar2 = "Left Stick Button";
        break;
      case 0x11:
        pcVar2 = "Right Stick Button";
        break;
      case 0x12:
        pcVar2 = "D Button";
        break;
      case 0x13:
        pcVar2 = "E Button";
        break;
      case 0x14:
        pcVar2 = "Left Stick X-Axis";
        break;
      case 0x15:
        pcVar2 = "Left Stick Y-Axis";
        break;
      case 0x16:
        pcVar2 = "Right Stick X-Axis";
        break;
      case 0x17:
        pcVar2 = "Right Stick Y-Axis";
        break;
      default:
        _sprintf(param_4,"#{V:Macally, P:iShock, C:%ld}#",param_3);
        return 1;
      }
      _sprintf(param_4,pcVar2);
      return 1;
    }
    iVar1 = 0x7a3d28;
    goto LAB_007ab9b8;
  }
  if ((undefined *)param_2 == (undefined *)0x9804) {
    uVar3 = 1;
    switch(param_3 + -3) {
    case 0:
      pcVar2 = "Button 1";
      break;
    case 1:
      pcVar2 = "Button 2";
      break;
    case 2:
      pcVar2 = "Button 3";
      break;
    case 3:
      pcVar2 = "Button 4";
      break;
    case 4:
      pcVar2 = "L1 Trigger";
      break;
    case 5:
      pcVar2 = "R1 Trigger";
      break;
    case 6:
      pcVar2 = "L2 Trigger";
      break;
    case 7:
      pcVar2 = "R2 Trigger";
      break;
    case 8:
      pcVar2 = "Right Stick X-Axis";
      break;
    case 9:
      pcVar2 = "Right Stick Y-Axis";
      break;
    case 10:
      pcVar2 = "Left Stick X-Axis";
      break;
    case 0xb:
      pcVar2 = "Left Stick Y-Axis";
      break;
    case 0xc:
      pcVar2 = "Hat Switch";
      break;
    default:
      _sprintf(param_4,"#{V:Macsense, P:FunPad F-107, C:%ld}#",param_3);
      goto LAB_007ab9a4;
    }
    _sprintf(param_4,pcVar2);
  }
LAB_007ab9a4:
  iVar1 = 0x7a3da8;
LAB_007ab9b8:
  _sprintf(param_4,(char *)(iVar1 + 0x40000),param_2,param_3);
  return uVar3;
}



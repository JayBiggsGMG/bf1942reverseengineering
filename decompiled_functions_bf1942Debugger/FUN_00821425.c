/*
 * Program: BF1942_r.exe
 * Function: FUN_00821425
 * Entry: 00821425
 * Naming: address-based
 */


void FUN_00821425(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_EDX) {
  case 0:
    pcVar3 = "BAPSTParallel";
    break;
  case 1:
    pcVar3 = "BAPSTSerial";
    break;
  case 2:
    pcVar3 = "BAPSTPlanEnd";
    break;
  case 3:
    pcVar3 = "BAPSTIf";
    break;
  case 4:
    pcVar3 = "BAPSTWait";
    break;
  case 5:
    pcVar3 = "BAPSTWhile";
    break;
  case 6:
    pcVar3 = "BAPSTAimAt";
    break;
  case 7:
    pcVar3 = "BAPSTMoveTo";
    break;
  case 8:
    pcVar3 = "BAPSTMoveToDirection";
    break;
  case 9:
    pcVar3 = "BAPSTMoveToObject";
    break;
  case 10:
    pcVar3 = "BAPSTTrigger";
    break;
  case 0xb:
    pcVar3 = "BAPSTTriggerContinously";
    break;
  case 0xc:
    pcVar3 = "BAPSTIdle";
    break;
  case 0xd:
    pcVar3 = "BAPSTResetControls";
    break;
  case 0xe:
    pcVar3 = "BAPSTInfoWrapper";
    break;
  case 0xf:
    pcVar3 = "BAPSTAimingWrapper";
    break;
  case 0x10:
    pcVar3 = "BAPSTFinishedWrapper";
    break;
  case 0x11:
    pcVar3 = "BAPSTWeaponWrapper";
    break;
  case 0x12:
    pcVar3 = "BAPSTSense";
    break;
  case 0x13:
    pcVar3 = "BAPSTLookAt";
    break;
  case 0x14:
    pcVar3 = "BAPSTTurn";
    break;
  case 0x15:
    pcVar3 = "BAPSTRoll3d";
    break;
  case 0x16:
    pcVar3 = "BAPSTSoldierPose";
    break;
  case 0x17:
    pcVar3 = "BAPSTUpdateVehicle";
    break;
  case 0x18:
    pcVar3 = "BAPSTChangeWeapon";
    break;
  case 0x19:
    pcVar3 = "BAPSTICChangeVehicle";
    break;
  case 0x1a:
    pcVar3 = "BAPSTICScout";
    break;
  case 0x1b:
    pcVar3 = "BAPSTICTurnLock";
    break;
  case 0x1c:
    pcVar3 = "BAPSTEvaluate";
    break;
  case 0x1d:
    pcVar3 = "BAPSTNotifyBot";
    break;
  case 0x1e:
    pcVar3 = "BAPSTPhysicsEnable";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIStreamOperators.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x90e,local_20);
    pcVar3 = " is an unknown CompareSide";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Error: ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,in_EDX);
    std::operator<<(pbVar2,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return;
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}



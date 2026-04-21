/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_
 * Entry: 003d2954
 * Naming: semantic
 */


void __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_
               (byte *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  char cVar5;
  byte *pbVar6;
  byte local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  
  std::string::do_replace(param_2,0,0xffffffffffffffff,0,0,local_2c);
  std::string::do_replace(param_3,0,0xffffffffffffffff,0,0,local_28);
  bVar2 = false;
  bVar1 = false;
  if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
    pbVar6 = param_1 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_1 + 8);
  }
  do {
    if (((ulonglong)(uint)*param_1 << 0x20) >> 0x27 == 0) {
      uVar3 = *param_1 & 0x7f;
      pbVar4 = param_1 + 1;
    }
    else {
      pbVar4 = *(byte **)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 4);
    }
    if (pbVar6 == pbVar4 + uVar3) {
      return;
    }
    local_30[0] = *pbVar6;
    if (bVar1) {
LAB_003d2a04:
      if (bVar2) {
        std::string::operator+=((string *)param_3,local_30[0]);
        bVar1 = true;
      }
    }
    else {
      cVar5 = dice::bf::ScriptUtil::isValidNumber((char *)local_30);
      if (cVar5 == '\0') goto LAB_003d2a04;
      std::string::operator+=((string *)param_2,local_30[0]);
      bVar2 = true;
    }
    pbVar6 = pbVar6 + 1;
  } while( true );
}



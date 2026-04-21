/*
 * Program: Battlefield 1942
 * Function: FormatCFStringWithGameName
 * Entry: 0000afa8
 * Naming: semantic
 */


/* FormatCFStringWithGameName(__CFString*) */

void FormatCFStringWithGameName(__CFString *param_1)

{
  undefined8 uVar1;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_0097e210 == '\0') {
    DAT_0097e218 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,ASL::mGameName,0);
    DAT_0097e210 = '\x01';
  }
  uVar1 = ___CFStringMakeConstantString("<<<kGameName>>>");
  _CFStringFind(&local_28,param_1,uVar1,0);
  local_30 = local_28;
  while (local_30._4_4_ != 0) {
    _CFStringReplace(param_1,local_30._0_4_,local_30._4_4_,DAT_0097e218);
    uVar1 = ___CFStringMakeConstantString("<<<kGameName>>>");
    _CFStringFind(&local_20,param_1,uVar1,0);
    local_30 = CONCAT44(local_20,local_1c);
  }
  return;
}



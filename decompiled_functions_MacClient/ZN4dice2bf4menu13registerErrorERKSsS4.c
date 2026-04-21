/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf4menu13registerErrorERKSsS4_
 * Entry: 0089e930
 * Naming: semantic
 */


void __ZN4dice2bf4menu13registerErrorERKSsS4_(byte *param_1,byte *param_2)

{
  int unaff_10000127;
  string local_54;
  undefined1 auStack_53 [7];
  undefined1 *local_4c;
  
  if ((longlong)(-(((ulonglong)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    param_2 = *(byte **)(unaff_10000127 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  if ((longlong)(-(((ulonglong)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    param_1 = param_1 + 1;
  }
  dice::ref2::formatString((char *)&local_54,"Failed to register: %s in %s",param_1,ZEXT48(param_2))
  ;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20)) {
    local_4c = auStack_53;
  }
  _MessageBoxA(0,"Error RegisterData",local_4c,0);
  std::string::~string(&local_54);
  return;
}



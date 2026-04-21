/*
 * Program: Battlefield 1942
 * Function: FUN_005e94f8
 * Entry: 005e94f8
 * Naming: address-based
 */


ulonglong FUN_005e94f8(int param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = std::string::compare((string *)(param_1 + 4),(string *)(param_2 + 4));
  return (ulonglong)(lVar1 << 0x20) >> 0x3f;
}



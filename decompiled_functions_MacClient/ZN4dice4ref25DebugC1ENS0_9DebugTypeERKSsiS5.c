/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
 * Entry: 00391aec
 * Naming: semantic
 */


void __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
               (undefined4 *param_1,undefined4 param_2,string *param_3,undefined4 param_4,
               string *param_5)

{
  *param_1 = param_2;
  std::string::string((string *)(param_1 + 1),param_3);
  std::string::string((string *)(param_1 + 4),param_5);
  param_1[7] = param_4;
  param_1[0x17] = &PTR__ios_base_00950a48;
  param_1[0x17] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)(param_1 + 8),(streambuf *)&PTR_PTR_00966ab4);
  *(undefined ***)(param_1 + 8) = &PTR__ostringstream_00966a6c;
  param_1[0x17] = &PTR__ostringstream_00966a80;
  param_1[9] = &PTR__streambuf_00966b08;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  std::locale::locale((locale *)(param_1 + 0x10));
  param_1[9] = &PTR__stringbuf_00966ac8;
  *(undefined1 *)(param_1 + 0x12) = 0x10;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  return;
}



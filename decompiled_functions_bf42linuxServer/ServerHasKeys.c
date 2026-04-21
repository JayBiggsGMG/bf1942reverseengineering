// Original: ServerHasKeys
// Cleaned: ServerHasKeys
// Address: 0x08116A50


bool ServerHasKeys(int param_1)

{
  int iVar1;
  
  iVar1 = TableIsEmpty(*(undefined4 *)(param_1 + 0xc));
  return iVar1 == 0;
}


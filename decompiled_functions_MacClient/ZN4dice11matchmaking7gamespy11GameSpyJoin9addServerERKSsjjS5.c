/*
 * Program: Battlefield 1942
 * Function: __ZN4dice11matchmaking7gamespy11GameSpyJoin9addServerERKSsjjS5_
 * Entry: 0026a980
 * Naming: semantic
 */


void __ZN4dice11matchmaking7gamespy11GameSpyJoin9addServerERKSsjjS5_
               (int param_1,byte *param_2,undefined2 param_3)

{
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  _ServerBrowserAuxUpdateIPA(*(undefined4 *)(param_1 + 0x18),param_2,param_3,1,1,1);
  return;
}



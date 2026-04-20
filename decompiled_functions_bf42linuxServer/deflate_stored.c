// Original: deflate_stored
// Cleaned: deflate::stored
// Address: 0x080FC530


char deflate_stored(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0xffff;
  if (param_1[3] - 5U < 0xffff) {
    uVar5 = param_1[3] - 5U;
  }
  do {
    uVar2 = param_1[0x1b];
    if (uVar2 < 2) {
      fill_window(param_1);
      uVar2 = param_1[0x1b];
      if (uVar2 == 0) {
        if (param_2 == 0) {
          return '\0';
        }
        iVar4 = param_1[0x15];
        iVar3 = 0;
        if (-1 < iVar4) {
          iVar3 = param_1[0xc] + iVar4;
        }
        _tr_flush_block(param_1,iVar3,param_1[0x19] - iVar4,param_2 == 4);
        param_1[0x15] = param_1[0x19];
        flush_pending(*param_1);
        if (*(int *)(*param_1 + 0x10) != 0) {
          if (param_2 != 4) {
            return '\x01';
          }
          return '\x03';
        }
        return (param_2 == 4) * '\x02';
      }
    }
    iVar4 = param_1[0x15];
    uVar2 = uVar2 + param_1[0x19];
    param_1[0x1b] = 0;
    param_1[0x19] = uVar2;
    uVar1 = uVar5 + iVar4;
    if ((uVar2 == 0) || (uVar1 <= uVar2)) {
      param_1[0x19] = uVar1;
      param_1[0x1b] = uVar2 - uVar1;
      iVar3 = 0;
      if (-1 < iVar4) {
        iVar3 = param_1[0xc] + iVar4;
      }
      _tr_flush_block(param_1,iVar3,uVar1 - iVar4,0);
      param_1[0x15] = param_1[0x19];
      flush_pending(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return '\0';
      }
      iVar4 = param_1[0x15];
    }
    if (param_1[9] - 0x106U <= (uint)(param_1[0x19] - iVar4)) {
      iVar3 = 0;
      if (-1 < iVar4) {
        iVar3 = param_1[0xc] + iVar4;
      }
      _tr_flush_block(param_1,iVar3,param_1[0x19] - iVar4,0);
      param_1[0x15] = param_1[0x19];
      flush_pending(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return '\0';
      }
    }
  } while( true );
}


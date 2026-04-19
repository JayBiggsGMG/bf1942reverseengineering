// Function: FUN_00613130
// Address: 00613130


uint __thiscall FUN_00613130(int param_1,uint param_2)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x120);
  do {
    if (iVar2 == *(int *)(param_1 + 0x124)) {
      return in_EAX & 0xffffff00;
    }
    iVar1 = 0;
    do {
      in_EAX = *(uint *)(iVar2 + iVar1 * 4);
      if (in_EAX == 0xffffffff) break;
      if (in_EAX == param_2) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    iVar2 = iVar2 + 0x38;
  } while( true );
}



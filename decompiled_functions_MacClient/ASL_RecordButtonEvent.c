/*
 * Program: Battlefield 1942
 * Function: ASL::RecordButtonEvent
 * Entry: 00005968
 * Naming: semantic
 */


/* ASL::RecordButtonEvent(EventRecord*) */

void ASL::RecordButtonEvent(EventRecord *param_1)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)param_1;
  if (uVar1 == 3) {
    iVar2 = (int)(*(uint *)(param_1 + 2) >> 8 & 0xff) >> 3;
    (&mKeyMap)[iVar2] = (&mKeyMap)[iVar2] | (byte)(1 << (*(uint *)(param_1 + 2) >> 8 & 7));
  }
  else if (uVar1 < 3) {
    if (uVar1 == 1) {
      if ((*(ushort *)(param_1 + 0xe) & 0x1000) == 0) {
        mLeftMouseButton = 1;
      }
      else {
        mRightMouseButton = 1;
      }
    }
    else if (uVar1 != 0) {
      if ((*(ushort *)(param_1 + 0xe) & 0x1000) != 0) {
        mRightMouseButton = 0;
      }
      if ((*(ushort *)(param_1 + 0xe) & 0x1000) == 0) {
        mLeftMouseButton = 0;
      }
    }
  }
  else if (uVar1 < 5) {
    iVar2 = (int)(*(uint *)(param_1 + 2) >> 8 & 0xff) >> 3;
    (&mKeyMap)[iVar2] = (&mKeyMap)[iVar2] & ~(byte)(1 << (*(uint *)(param_1 + 2) >> 8 & 7));
  }
  return;
}



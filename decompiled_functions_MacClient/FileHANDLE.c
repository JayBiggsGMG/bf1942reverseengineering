/*
 * Program: Battlefield 1942
 * Function: FileHANDLE::FileHANDLE
 * Entry: 000241f4
 * Naming: semantic
 */


/* FileHANDLE::FileHANDLE(short, FSRef const*, unsigned long, unsigned long) */

FSRef * __thiscall
FileHANDLE::FileHANDLE(FileHANDLE *this,short param_1,FSRef *param_2,ulong param_3,ulong param_4)

{
  undefined4 uVar1;
  FSRef *pFVar2;
  FSRef *pFVar3;
  FileHANDLE *pFVar4;
  longlong lVar5;
  
  HANDLE_Mac::HANDLE_Mac((HANDLE_Mac *)this);
  *(undefined ***)this = &PTR_WaitForSingleObject_008f230c;
  *(short *)(this + 8) = param_1;
  pFVar3 = _memset(this + 10,0,0x50);
  if (param_2 != (FSRef *)0x0) {
    lVar5 = 10;
    pFVar4 = this + 6;
    pFVar3 = param_2 + -4;
    do {
      pFVar2 = pFVar3 + 4;
      pFVar3 = pFVar3 + 8;
      uVar1 = *(undefined4 *)pFVar3;
      *(undefined4 *)(pFVar4 + 4) = *(undefined4 *)pFVar2;
      pFVar4 = pFVar4 + 8;
      *(undefined4 *)pFVar4 = uVar1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  *(ulong *)(this + 0x5c) = param_3;
  *(ulong *)(this + 0x68) = param_4;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  return pFVar3;
}



/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::restart
 * Entry: 0021e01c
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::restart() */

void __thiscall dice::mills::pc::BufferData::restart(BufferData *this)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint local_30;
  uint local_2c;
  uchar *local_28;
  int local_24;
  uchar *local_20;
  int local_1c [7];
  
  iVar3 = *(int *)(this + 0x30);
  (**(code **)(**(int **)(this + 8) + 0x10))(*(int **)(this + 8),&local_30,&local_2c);
  uVar2 = (ulonglong)local_30;
  local_28 = (uchar *)0x0;
  local_24 = 0;
  local_20 = (uchar *)0x0;
  local_1c[0] = 0;
  if (uVar2 < local_2c) {
    lVar1 = -uVar2;
  }
  else {
    lVar1 = *(uint *)(this + 0x34) - uVar2;
  }
  uVar2 = (ulonglong)*(uint *)(this + 0x34) - ((ulonglong)local_2c + lVar1);
  (**(code **)(**(int **)(this + 8) + 0x2c))
            (*(int **)(this + 8),0,uVar2,&local_28,&local_24,&local_20,local_1c,1);
  if ((this[0xc] == (BufferData)0x0) && ((ulonglong)*(uint *)(iVar3 + 0x28) < (uVar2 & 0xffffffff)))
  {
    CircularFillNClearData
              (local_28,local_24,local_20,local_1c[0],*(uchar **)(iVar3 + 0x20),
               *(uint *)(iVar3 + 0x28),*(int *)(this + 0x10));
    this[0x4c] = (BufferData)0x1;
  }
  else {
    CircularFillNLoopData
              (local_28,local_24,local_20,local_1c[0],*(uchar **)(iVar3 + 0x20),
               *(int *)(iVar3 + 0x28),*(int *)(this + 0x10));
  }
  (**(code **)(**(int **)(this + 8) + 0x4c))
            (*(int **)(this + 8),local_28,local_24,local_20,local_1c[0]);
  iVar3 = (int)uVar2;
  *(int *)(this + 0x10) = iVar3;
  *(uint *)(this + 0x14) = local_2c + iVar3;
  (**(code **)(**(int **)(this + 8) + 0x34))(*(int **)(this + 8),local_2c);
  *(uint *)(this + 0x40) = local_2c;
  *(undefined4 *)(this + 0x48) = 0;
  *(uint *)(this + 0x38) = local_2c;
  *(undefined4 *)(this + 0x3c) = 0;
  *(int *)(this + 0x54) = iVar3;
  this[0x44] = (BufferData)0x0;
  this[0x45] = (BufferData)0x0;
  return;
}



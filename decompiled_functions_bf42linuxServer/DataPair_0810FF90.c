// Original: ~DataPair
// Cleaned: DataPair
// Address: 0x0810FF90


/* dice::matchmaking::DataPair::~DataPair() */

void __thiscall dice::matchmaking::DataPair::~DataPair(DataPair *this)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if ((DataPair *)*piVar2 == this) {
    if ((DataPair *)piVar2[1] == this) {
      *piVar2 = 0;
      *(undefined4 *)(*(int *)this + 4) = 0;
    }
    else {
      *piVar2 = *(int *)(this + 0x10);
      *(undefined4 *)(*(int *)(this + 0x10) + 0x14) = 0;
    }
  }
  else {
    if ((DataPair *)piVar2[1] != this) {
      iVar1 = *(int *)(this + 0x14);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(this + 0x10);
      *(int *)(*(int *)(this + 0x10) + 0x14) = iVar1;
      goto LAB_0810ffb2;
    }
    piVar2[1] = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 0x10) = 0;
  }
  piVar2 = *(int **)this;
LAB_0810ffb2:
  piVar2[2] = piVar2[2] + -1;
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  free(*(void **)(this + 8));
  free(*(void **)(this + 0xc));
  return;
}


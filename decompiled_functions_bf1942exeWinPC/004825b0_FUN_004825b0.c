// Function: FUN_004825b0
// Address: 004825b0


undefined4 FUN_004825b0(void)

{
  int in_EAX;
  void *pvVar1;
  size_t _NewSize;
  int unaff_EDI;
  
  if ((unaff_EDI != 0) && (0 < in_EAX)) {
    _NewSize = *(int *)(unaff_EDI + 8) + in_EAX;
    pvVar1 = realloc(*(void **)(unaff_EDI + 4),_NewSize);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    *(void **)(unaff_EDI + 4) = pvVar1;
    *(size_t *)(unaff_EDI + 8) = _NewSize;
    return 1;
  }
  return 0;
}



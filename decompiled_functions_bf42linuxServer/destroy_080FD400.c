// Original: destroy
// Cleaned: destroy
// Address: 0x080FD400


uint destroy(void *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar1 = 0xfffffffe;
  uVar4 = 0;
  if (param_1 != (void *)0x0) {
    if (*(void **)((int)param_1 + 0x50) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x50));
    }
    if (*(int *)((int)param_1 + 0x1c) != 0) {
      if (*(char *)((int)param_1 + 0x5c) == 'w') {
        uVar4 = deflateEnd(param_1);
      }
      else if (*(char *)((int)param_1 + 0x5c) == 'r') {
        uVar4 = inflateEnd(param_1);
      }
    }
    if ((*(FILE **)((int)param_1 + 0x40) != (FILE *)0x0) &&
       (iVar2 = fclose(*(FILE **)((int)param_1 + 0x40)), iVar2 != 0)) {
      piVar3 = __errno_location();
      uVar4 = uVar4 | (*piVar3 == 0x1d) - 1;
    }
    uVar1 = uVar4;
    if ((int)*(uint *)((int)param_1 + 0x38) < 0) {
      uVar1 = *(uint *)((int)param_1 + 0x38);
    }
    if (*(void **)((int)param_1 + 0x44) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x44));
    }
    if (*(void **)((int)param_1 + 0x48) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x48));
    }
    if (*(void **)((int)param_1 + 0x54) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x54));
    }
    if (param_1 != (void *)0x0) {
      free(param_1);
    }
  }
  return uVar1;
}


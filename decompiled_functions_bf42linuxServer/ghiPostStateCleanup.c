// Original: ghiPostStateCleanup
// Cleaned: ghiPostStateCleanup
// Address: 0x080F9660


void ghiPostStateCleanup(undefined4 *param_1)

{
  if ((*(int *)*param_1 != 0) && (*(int *)*param_1 == 1)) {
    if ((FILE *)param_1[2] != (FILE *)0x0) {
      fclose((FILE *)param_1[2]);
    }
    param_1[2] = 0;
  }
  return;
}


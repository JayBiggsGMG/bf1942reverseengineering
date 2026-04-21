// Original: setCompression
// Cleaned: setCompression
// Address: 0x0842A950


/* dice::ref2::io::FlatArchive::setCompression(dice::ref2::io::FACompression) */

void __regparm1
dice::ref2::io::FlatArchive::setCompression(undefined4 param_1,int param_2,int param_3)

{
  *(int *)(param_2 + 0x3c) = param_3;
  if (param_3 == 1) {
    __lzo_init2(0x1070,2,4,4,4,4,4,4,4,4,param_2,param_2,param_1,param_1);
  }
  return;
}


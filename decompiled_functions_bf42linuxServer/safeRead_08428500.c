// Original: safeRead
// Cleaned: safeRead
// Address: 0x08428500


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, dice::ref2::io::FlatArchive::File&) */

bool dice::ref2::io::safeRead(IStream *param_1,File *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,0x18);
  return iVar1 == 0x18;
}


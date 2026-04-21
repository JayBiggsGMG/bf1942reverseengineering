// Original: seek
// Cleaned: seek
// Address: 0x083FB3F0


/* dice::ref2::io::File::seek(dice::ref2::io::SeekOrigin, int) */

undefined1 __thiscall dice::ref2::io::File::seek(File *this,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)this + 0x28))(*(int **)this,param_2,param_3);
  return uVar1;
}


// Original: remove
// Cleaned: remove
// Address: 0x083B7B00


/* dice::ref2::geom::SkidMarkTemplate::remove(dice::ref2::geom::SkidMark*) */

int dice::ref2::geom::SkidMarkTemplate::remove(char *__filename)

{
  int iVar1;
  
  iVar1 = std::list<dice::ref2::geom::SkidMark*,std::allocator<dice::ref2::geom::SkidMark*>>::remove
                    ((list<dice::ref2::geom::SkidMark*,std::allocator<dice::ref2::geom::SkidMark*>>
                      *)(__filename + 0xc),&stack0x00000008);
  return iVar1;
}


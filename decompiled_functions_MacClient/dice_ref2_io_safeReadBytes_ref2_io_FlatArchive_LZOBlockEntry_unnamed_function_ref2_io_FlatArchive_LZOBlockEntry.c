/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
 * Entry: 0084f608
 * Naming: semantic
 */


/* __bool8 dice::ref2::io::safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> >(dice::ref2::io::IStream*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> >&) */

void dice::ref2::io::
     safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
               (IStream *param_1,vector *param_2)

{
  safeRead<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
            (param_1,param_2);
  return;
}



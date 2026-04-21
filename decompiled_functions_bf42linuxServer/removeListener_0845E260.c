// Original: removeListener
// Cleaned: removeListener
// Address: 0x0845E260


/* non-virtual thunk to
   dice::ref2::io::UnixFileSystem::removeListener(dice::ref2::io::IDirectoryChangeListener*) */

void __thiscall
dice::ref2::io::UnixFileSystem::removeListener
          (UnixFileSystem *this,IDirectoryChangeListener *param_1)

{
  removeListener((IDirectoryChangeListener *)(this + -4));
  return;
}


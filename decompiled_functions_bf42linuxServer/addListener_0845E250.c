// Original: addListener
// Cleaned: addListener
// Address: 0x0845E250


/* non-virtual thunk to
   dice::ref2::io::UnixFileSystem::addListener(dice::ref2::io::IDirectoryChangeListener*,
   std::string const&, bool, unsigned int) */

void __thiscall
dice::ref2::io::UnixFileSystem::addListener
          (UnixFileSystem *this,IDirectoryChangeListener *param_1,string *param_2,bool param_3,
          uint param_4)

{
  undefined3 in_stack_00000011;
  
  addListener((IDirectoryChangeListener *)(this + -4),(string *)param_1,param_2._0_1_,_param_3);
  return;
}


// Original: getMapId
// Cleaned: getMapId
// Address: 0x080D0F30


/* dice::bf::Setup::getMapId() */

Setup * __thiscall dice::bf::Setup::getMapId(Setup *this)

{
  allocator local_14c [324];
  
  if ((menu::levelManager == (int *)0x0) || (*menu::levelManager == 0)) {
    std::string::string((string *)this,"",local_14c);
  }
  else {
    std::string::string((string *)this,(string *)(*menu::levelManager + 0x1c));
  }
  return this;
}


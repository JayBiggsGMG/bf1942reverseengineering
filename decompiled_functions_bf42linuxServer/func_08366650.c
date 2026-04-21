// Original: pair
// Cleaned: func_08366650
// Address: 0x08366650


/* std::pair<std::string const, std::map<std::string, std::map<std::string,
   dice::ref2::SystemMemory, std::less<std::string >, std::allocator<std::pair<std::string const,
   dice::ref2::SystemMemory> > >, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > > > > >
   >::pair(std::pair<std::string const, std::map<std::string, std::map<std::string,
   dice::ref2::SystemMemory, std::less<std::string >, std::allocator<std::pair<std::string const,
   dice::ref2::SystemMemory> > >, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > > > > > > const&) */

void __thiscall
std::
pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>
::pair(pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>
       *this,pair *param_1)

{
  string::string((string *)this,(string *)param_1);
  _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
  ::_Rb_tree((_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
              *)(this + 4),(_Rb_tree *)(param_1 + 4));
  return;
}


// Original: setPunkBusterServerEnabled
// Cleaned: setPunkBusterServerEnabled
// Address: 0x080D7A30


/* dice::bf::Setup::setPunkBusterServerEnabled(bool) */

void __thiscall dice::bf::Setup::setPunkBusterServerEnabled(Setup *this,bool param_1)

{
  string *this_00;
  ServerSettings local_fc [76];
  string local_b0 [4];
  string local_ac [48];
  string local_7c [40];
  string local_54 [4];
  string local_50 [20];
  _Rb_tree_node *local_3c [11];
  
  if (this[0x7a] != (Setup)param_1) {
    this[0x7a] = (Setup)param_1;
    ::(anonymous_namespace)::is_loading_pb = 1;
    ServerSettings::ServerSettings(local_fc,(ServerSettings *)(this + 0x270));
    saveServerSettings(this,local_fc);
    std::
    _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
    ::clear((_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
             *)local_3c);
    std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
    deallocate(local_3c[0],1);
    std::string::~string(local_50);
    if (local_fc != (ServerSettings *)0xffffff80) {
      this_00 = local_54;
      while (local_7c != this_00) {
        this_00 = this_00 + -4;
        std::string::~string(this_00);
      }
    }
    std::string::~string(local_ac);
    std::string::~string(local_b0);
    std::string::~string((string *)local_fc);
    ::(anonymous_namespace)::is_loading_pb = 0;
  }
  return;
}


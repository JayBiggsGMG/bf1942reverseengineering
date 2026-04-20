// Original: __distance<std::_List_iterator<dice::ref2::io::ServerConnection*,dice::ref2::io::ServerConnection*const&,dice::ref2::io::ServerConnection*const*>>
// Cleaned: ServerConnection::const
// Address: 0x0841E7C0


/* std::iterator_traits<std::_List_iterator<dice::ref2::io::ServerConnection*,
   dice::ref2::io::ServerConnection* const&, dice::ref2::io::ServerConnection* const*>
   >::difference_type std::__distance<std::_List_iterator<dice::ref2::io::ServerConnection*,
   dice::ref2::io::ServerConnection* const&, dice::ref2::io::ServerConnection* const*>
   >(std::_List_iterator<dice::ref2::io::ServerConnection*, dice::ref2::io::ServerConnection*
   const&, dice::ref2::io::ServerConnection* const*>,
   std::_List_iterator<dice::ref2::io::ServerConnection*, dice::ref2::io::ServerConnection* const&,
   dice::ref2::io::ServerConnection* const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::ref2::io::ServerConnection*,dice::ref2::io::ServerConnection*const&,dice::ref2::io::ServerConnection*const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


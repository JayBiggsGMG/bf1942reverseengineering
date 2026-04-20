// Original: __distance<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
// Cleaned: IPlayer::const
// Address: 0x08269750


/* std::iterator_traits<std::_List_iterator<dice::ref2::world::IPlayer*, dice::ref2::world::IPlayer*
   const&, dice::ref2::world::IPlayer* const*> >::difference_type
   std::__distance<std::_List_iterator<dice::ref2::world::IPlayer*, dice::ref2::world::IPlayer*
   const&, dice::ref2::world::IPlayer* const*> >(std::_List_iterator<dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayer* const&, dice::ref2::world::IPlayer* const*>,
   std::_List_iterator<dice::ref2::world::IPlayer*, dice::ref2::world::IPlayer* const&,
   dice::ref2::world::IPlayer* const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


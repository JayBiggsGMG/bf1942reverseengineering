// Original: __distance<std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>const&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>const*>>
// Cleaned: SoundEmittingObject::const
// Address: 0x0853A300


/* std::iterator_traits<std::_List_iterator<std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*> const&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*> const*> >::difference_type
   std::__distance<std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*> const&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*> const*> >(std::_List_iterator<std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*> const&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*> const*>, std::_List_iterator<std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*> const&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*> const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>const&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


// Original: __distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
// Cleaned: AIStrategicObject::const
// Address: 0x0864A190


/* std::iterator_traits<std::_List_iterator<dice::bf::ai::AIStrategicObject*,
   dice::bf::ai::AIStrategicObject* const&, dice::bf::ai::AIStrategicObject* const*>
   >::difference_type std::__distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,
   dice::bf::ai::AIStrategicObject* const&, dice::bf::ai::AIStrategicObject* const*>
   >(std::_List_iterator<dice::bf::ai::AIStrategicObject*, dice::bf::ai::AIStrategicObject* const&,
   dice::bf::ai::AIStrategicObject* const*>, std::_List_iterator<dice::bf::ai::AIStrategicObject*,
   dice::bf::ai::AIStrategicObject* const&, dice::bf::ai::AIStrategicObject* const*>,
   std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


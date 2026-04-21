// Original: erase
// Cleaned: erase
// Address: 0x08650A80


/* std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > >
   >::erase(__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >) */

int * std::
      vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *pvVar1;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *this;
  
  this = (vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
          *)__copy<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*>
                      (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  pvVar1 = *(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
             **)(param_2 + 4);
  for (; this != pvVar1; this = this + 0xc) {
    vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    ~vector(this);
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 2) * -4;
  *param_1 = param_3;
  return param_1;
}


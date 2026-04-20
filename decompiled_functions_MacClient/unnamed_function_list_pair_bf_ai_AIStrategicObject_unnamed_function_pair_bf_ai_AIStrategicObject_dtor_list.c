/*
 * Program: Battlefield 1942
 * Function: std::list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>::~list
 * Entry: 008d1f34
 * Naming: semantic
 */


/* std::list<std::pair<float, dice::bf::ai::AIStrategicObject*>, std::allocator<std::pair<float,
   dice::bf::ai::AIStrategicObject*> > >::~list() */

void __thiscall
std::
list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
::~list(list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
        *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __ZNSt14__list_deleterISt4pairIfPN4dice2bf2ai17AIStrategicObjectEESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
            (auStack_10,this,&local_c,local_8);
  return;
}



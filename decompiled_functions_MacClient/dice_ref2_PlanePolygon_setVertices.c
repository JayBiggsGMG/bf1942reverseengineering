/*
 * Program: Battlefield 1942
 * Function: dice::ref2::PlanePolygon::setVertices
 * Entry: 0060a284
 * Naming: semantic
 */


/* dice::ref2::PlanePolygon::setVertices(std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> >&) */

void __thiscall dice::ref2::PlanePolygon::setVertices(PlanePolygon *this,list *param_1)

{
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  PlanePolygon *local_24;
  undefined4 local_20;
  list *local_1c [7];
  
  local_24 = this + 4;
  local_28 = *(undefined4 *)(this + 8);
  std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
            (auStack_2c,this,&local_28,&local_24);
  local_20 = *(undefined4 *)(param_1 + 8);
  local_1c[0] = param_1 + 4;
  __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_St20forward_iterator_tag
            (this,&local_20,local_1c,local_30);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::~AIStrategicArea
 * Entry: 0061a06c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::~AIStrategicArea() */

void __thiscall dice::bf::ai::AIStrategicArea::~AIStrategicArea(AIStrategicArea *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  AIStrategicArea *local_18 [6];
  
  *(undefined ***)this = &PTR__AIStrategicArea_00942148;
  operator_delete__(*(void **)(this + 0x11c));
  operator_delete__(*(void **)(this + 0x168));
  operator_delete__(*(void **)(this + 0x16c));
  ___cxa_vec_delete(*(undefined4 *)(this + 0x174),0xc,4,
                    std::
                    list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                    ::~list);
  ___cxa_vec_delete(*(undefined4 *)(this + 0x178),0xc,4,
                    std::
                    list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                    ::~list);
  ___cxa_vec_delete(*(undefined4 *)(this + 0x17c),0xc,4,
                    std::
                    map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
                    ::~map);
  ___cxa_vec_delete(*(undefined4 *)(this + 0x180),0xc,4,
                    std::
                    map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
                    ::~map);
  ___cxa_vec_delete(*(undefined4 *)(this + 0x184),0xc,4,
                    std::
                    map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                    ::~map);
  ___cxa_vec_delete(*(undefined4 *)(this + 0x188),0xc,4,
                    std::
                    map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                    ::~map);
  ___cxa_vec_cleanup((longlong)(int)this + 0x18c,2,0xc,
                     std::
                     list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
                     ::~list);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x154));
  std::string::~string((string *)(this + 0x138));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 300));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x120));
  local_18[0] = this + 0x10c;
  local_1c = *(undefined4 *)(this + 0x110);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_20,(longlong)(int)this + 0x108,&local_1c,local_18);
  AIStrategicObject::~AIStrategicObject((AIStrategicObject *)this);
  operator_delete(this);
  return;
}



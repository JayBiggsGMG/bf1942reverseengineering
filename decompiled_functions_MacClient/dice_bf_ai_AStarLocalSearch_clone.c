/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::clone
 * Entry: 008d803c
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::clone() const */

AStarType * __thiscall dice::bf::ai::AStarLocalSearch::clone(AStarLocalSearch *this)

{
  AStarType *this_00;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  this_00 = operator_new(0xc0);
  if (this_00 == (AStarType *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    AStarType::AStarType(this_00,(AStarType *)this);
    *(undefined ***)this_00 = &PTR__AStarLocalSearch_00942738;
    *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(this + 0x18);
    MapPos::MapPos((MapPos *)(this_00 + 0x1c),(MapPos *)(this + 0x1c));
    MapPos::MapPos((MapPos *)(this_00 + 0x28),(MapPos *)(this + 0x28));
    MapPos::MapPos((MapPos *)(this_00 + 0x34),(MapPos *)(this + 0x34));
    MapPos::MapPos((MapPos *)(this_00 + 0x40),(MapPos *)(this + 0x40));
    *(undefined4 *)(this_00 + 0x4c) = *(undefined4 *)(this + 0x4c);
    *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(this + 0x50);
    *(undefined4 *)(this_00 + 0x54) = *(undefined4 *)(this + 0x54);
    *(undefined4 *)(this_00 + 0x58) = *(undefined4 *)(this + 0x58);
    *(undefined4 *)(this_00 + 0x5c) = *(undefined4 *)(this + 0x5c);
    MapPos::MapPos((MapPos *)(this_00 + 0x60),(MapPos *)(this + 0x60));
    MapPos::MapPos((MapPos *)(this_00 + 0x6c),(MapPos *)(this + 0x6c));
    MapPos::MapPos((MapPos *)(this_00 + 0x78),(MapPos *)(this + 0x78));
    MapPos::MapPos((MapPos *)(this_00 + 0x84),(MapPos *)(this + 0x84));
    MapPos::MapPos((MapPos *)(this_00 + 0x90),(MapPos *)(this + 0x90));
    *(undefined4 *)(this_00 + 0x9c) = *(undefined4 *)(this + 0x9c);
    *(AStarLocalSearch *)(this_00 + 0xa0) = this[0xa0];
    *(undefined4 *)(this_00 + 0xa4) = *(undefined4 *)(this + 0xa4);
    *(undefined4 *)(this_00 + 0xa8) = *(undefined4 *)(this + 0xa8);
    *(undefined4 *)(this_00 + 0xac) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(this_00 + 0xb0) = *(undefined4 *)(this + 0xb0);
    std::
    vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
    ::vector((vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
              *)(this_00 + 0xb4),(vector *)(this + 0xb4));
  }
  return this_00;
}



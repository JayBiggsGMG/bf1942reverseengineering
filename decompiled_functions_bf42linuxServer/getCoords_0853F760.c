// Original: getCoords
// Cleaned: getCoords
// Address: 0x0853F760


/* dice::bf::ai::WPPatrol::getCoords(std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3>
   >&) const */

void __thiscall dice::bf::ai::WPPatrol::getCoords(WPPatrol *this,list *param_1)

{
  std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::operator=
            ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1,
             (list *)(this + 0x10));
  return;
}


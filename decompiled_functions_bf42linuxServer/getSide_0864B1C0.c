// Original: getSide
// Cleaned: getSide
// Address: 0x0864B1C0


/* dice::bf::ai::AIStrategicObject::getSide() */

char __thiscall dice::bf::ai::AIStrategicObject::getSide(AIStrategicObject *this)

{
  char cVar1;
  
  if (*(int *)(this + 0x7c) == 0) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = (*(int *)(this + 0x80) == 0) * '\x02';
  }
  return cVar1;
}


// Original: loadAllLexicon
// Cleaned: loadAllLexicon
// Address: 0x08362D20


/* dice::ref2::Locale::loadAllLexicon() */

void __thiscall dice::ref2::Locale::loadAllLexicon(Locale *this)

{
  int iVar1;
  int *piVar2;
  string *psVar3;
  string *psVar4;
  int *piVar5;
  int *local_3c [4];
  int *local_2c;
  
  piVar2 = (int *)**(int **)(this + 8);
  local_3c[0] = *(int **)(this + 8);
  if (piVar2 != local_3c[0]) {
    do {
      psVar4 = (string *)(piVar2 + 2);
      psVar3 = (string *)local_3c;
      piVar5 = piVar2;
      local_2c = piVar2;
      std::string::string((string *)local_3c,psVar4);
      loadLexicon(this,(string *)local_3c,0,0,psVar3,psVar4,piVar2,piVar5);
      LOCK();
      piVar2 = local_3c[0] + -1;
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -3));
      }
      piVar2 = (int *)*local_2c;
      local_3c[0] = *(int **)(this + 8);
    } while (piVar2 != local_3c[0]);
  }
  return;
}


// Original: saveAllPlayers
// Cleaned: saveAllPlayers
// Address: 0x08268540


/* dice::ref2::world::PlayerManager::saveAllPlayers(std::string const&) */

undefined4 __thiscall
dice::ref2::world::PlayerManager::saveAllPlayers(PlayerManager *this,string *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int *local_3c;
  File local_2c [28];
  
  io::File::File(local_2c);
  iVar2 = io::File::open(local_2c,(char *)param_1,0,2,0);
  if ((char)iVar2 == '\0') {
LAB_082685ee:
    io::File::~File(local_2c);
    uVar4 = 0;
  }
  else {
    local_3c = (int *)**(int **)(this + 0xc);
    piVar3 = *(int **)(this + 0xc);
    if (local_3c != piVar3) {
      do {
        piVar3 = (int *)(**(code **)(*(int *)local_3c[2] + 8))
                                  ((int *)local_3c[2],io::IID_IConsoleSaveable,unaff_EBX,unaff_EBX,
                                   piVar3);
        if (piVar3 != (int *)0x0) {
          unaff_EBX = *piVar3;
          uVar4 = io::File::getStream(local_2c);
          cVar1 = (**(code **)(unaff_EBX + 0xc))(piVar3,uVar4);
          if (cVar1 == '\0') goto LAB_082685ee;
        }
        local_3c = (int *)*local_3c;
        piVar3 = *(int **)(this + 0xc);
      } while (local_3c != piVar3);
    }
    io::File::~File(local_2c);
    uVar4 = 1;
  }
  return uVar4;
}


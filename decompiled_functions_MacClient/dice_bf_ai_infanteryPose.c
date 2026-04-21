/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::infanteryPose
 * Entry: 006318a0
 * Naming: semantic
 */


/* dice::bf::ai::infanteryPose(dice::ref2::io::PlayerInput*, dice::bf::ai::SoldierPose,
   dice::bf::ai::SoldierPose) */

undefined8 dice::bf::ai::infanteryPose(int param_1,int param_2,int param_3)

{
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [16];
  Debug aDStack_270 [32];
  ostream aoStack_250 [120];
  Debug aDStack_1d8 [32];
  ostream aoStack_1b8 [120];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (param_2 != 2) {
    if (param_2 < 2) {
      if (0 < param_2) {
        if (param_3 == 2) {
          if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
            *(float *)(param_1 + 0x74) = 1.0;
          }
          if ((*(uint *)(param_1 + 0xe0) & 0x10000000) == 0) {
            return 1;
          }
          *(float *)(param_1 + 0x70) = 0.0;
          return 1;
        }
        if (param_3 < 2) {
          if (0 < param_3) {
            if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
              *(float *)(param_1 + 0x74) = 0.0;
            }
            if ((*(uint *)(param_1 + 0xe0) & 0x10000000) == 0) {
              return 1;
            }
            *(float *)(param_1 + 0x70) = 0.0;
            return 1;
          }
        }
        else if (param_3 < 4) {
          if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
            *(float *)(param_1 + 0x74) = 0.0;
          }
          if ((*(uint *)(param_1 + 0xe0) & 0x10000000) == 0) {
            return 1;
          }
          *(float *)(param_1 + 0x70) = 1.0;
          return 1;
        }
        std::string::string(asStack_2b0,"");
        std::string::string(asStack_2a4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_270,4,asStack_2b0,0,asStack_2a4);
        std::operator<<(aoStack_250,"Internal error, unknown pose.");
        ref2::Debug::~Debug(aDStack_270);
        std::string::~string(asStack_2a4);
        std::string::~string(asStack_2b0);
        return 0;
      }
    }
    else if (param_2 < 4) {
      if (param_3 == 2) {
        if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
          *(float *)(param_1 + 0x74) = 1.0;
        }
        if ((*(uint *)(param_1 + 0xe0) & 0x10000000) == 0) {
          return 1;
        }
        *(float *)(param_1 + 0x70) = 0.0;
        return 1;
      }
      if (param_3 < 2) {
        if (0 < param_3) {
          if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
            *(float *)(param_1 + 0x74) = 0.0;
          }
          if ((*(uint *)(param_1 + 0xe0) & 0x10000000) == 0) {
            return 1;
          }
          *(float *)(param_1 + 0x70) = 1.0;
          return 1;
        }
      }
      else if (param_3 < 4) {
        if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
          *(float *)(param_1 + 0x74) = 0.0;
        }
        if ((*(uint *)(param_1 + 0xe0) & 0x10000000) == 0) {
          return 1;
        }
        *(float *)(param_1 + 0x70) = 0.0;
        return 1;
      }
      std::string::string(asStack_28c,"");
      std::string::string(asStack_2a4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_28c,0,asStack_2a4);
      std::operator<<(aoStack_120,"Internal error, unknown pose.");
      ref2::Debug::~Debug(aDStack_140);
      std::string::~string(asStack_2a4);
      std::string::~string(asStack_28c);
      return 0;
    }
    std::string::string(asStack_280,"");
    std::string::string(asStack_2a4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_280,0,asStack_2a4);
    std::operator<<(aoStack_88,"Internal error, unknown pose.");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_2a4);
    std::string::~string(asStack_280);
    return 0;
  }
  if (param_3 == 2) {
    if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
      *(float *)(param_1 + 0x74) = 0.0;
    }
    if ((*(uint *)(param_1 + 0xe0) & 0x10000000) != 0) {
      *(float *)(param_1 + 0x70) = 0.0;
    }
  }
  else if (param_3 < 2) {
    if (param_3 < 1) {
LAB_00631ac4:
      std::string::string(asStack_298,"");
      std::string::string(asStack_2a4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_298,0,asStack_2a4);
      std::operator<<(aoStack_1b8,"Internal error, unknown pose.");
      ref2::Debug::~Debug(aDStack_1d8);
      std::string::~string(asStack_2a4);
      std::string::~string(asStack_298);
      return 0;
    }
    if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
      *(float *)(param_1 + 0x74) = 1.0;
    }
    if ((*(uint *)(param_1 + 0xe0) & 0x10000000) != 0) {
      *(float *)(param_1 + 0x70) = 0.0;
    }
  }
  else {
    if (3 < param_3) goto LAB_00631ac4;
    if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
      *(float *)(param_1 + 0x74) = 0.0;
    }
    if ((*(uint *)(param_1 + 0xe0) & 0x10000000) != 0) {
      *(float *)(param_1 + 0x70) = 1.0;
    }
  }
  return 1;
}



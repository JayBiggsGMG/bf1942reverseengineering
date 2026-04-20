// Original: createInstance
// Cleaned: createInstance
// Address: 0x083BACB0


/* dice::ref2::geom::StandardMeshTemplate::createInstance() */

StandardMesh * __regparm3 dice::ref2::geom::StandardMeshTemplate::createInstance(void)

{
  undefined4 in_EAX;
  StandardMesh *this;
  StandardMeshTemplate *in_stack_00000004;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (StandardMesh::mMemoryPool == (int *)0x0) {
    std::string::string(local_10c,"",local_11c);
    std::string::string((string *)local_12c,"",local_13c);
    Debug::Debug(local_fc,4,(string *)local_12c,0,local_10c);
    std::operator<<(local_ec,"mem err");
    Debug::~Debug(local_fc);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    in_EAX = std::string::~string(local_10c);
  }
  this = (StandardMesh *)
         (**(code **)(*StandardMesh::mMemoryPool + 0xc))
                   (StandardMesh::mMemoryPool,0x144,in_EAX,in_EAX);
  StandardMesh::StandardMesh(this,in_stack_00000004);
  return this;
}


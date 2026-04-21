// Original: handleServerInfoRequest
// Cleaned: handleServerInfoRequest
// Address: 0x0843DED0


/* dice::ref2::io::NetServer::handleServerInfoRequest(dice::ref2::io::ServerInfoRequestPacket&) */

void dice::ref2::io::NetServer::handleServerInfoRequest(ServerInfoRequestPacket *param_1)

{
  sendServerInfo((NetServer *)param_1);
  return;
}


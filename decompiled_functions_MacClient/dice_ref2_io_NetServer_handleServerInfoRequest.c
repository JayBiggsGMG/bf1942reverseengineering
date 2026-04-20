/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::handleServerInfoRequest
 * Entry: 0027bd70
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::handleServerInfoRequest(dice::ref2::io::ServerInfoRequestPacket&) */

void dice::ref2::io::NetServer::handleServerInfoRequest(ServerInfoRequestPacket *param_1)

{
  sendServerInfo((NetServer *)param_1);
  return;
}



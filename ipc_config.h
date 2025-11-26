
#ifndef IPC_CONFIG_H
#define IPC_CONFIG_H

#include <sys/types.h>

#define SHM_KEY_PATH        "/tmp/ipc_shm_key"
#define MSG_KEY_SERV_TO_TAB "/tmp/ipc_msg_serv_to_tab"
#define MSG_KEY_TAB_TO_PROD "/tmp/ipc_msg_tab_to_prod"

#define PROJ_ID_SHM             10
#define PROJ_ID_MSG_SERV_TO_TAB 20
#define PROJ_ID_MSG_TAB_TO_PROD 30

#define MENU_SIZE 5
static const char *menu[MENU_SIZE] = {
    "Ndole", "koki", "L'okok", "couscous", "ERU"
};

#define NB_SERVEURS 3

// Types de messages
#define MSG_TYPE_COMMANDE 1
#define MSG_TYPE_VALIDEE  2
#define MSG_TYPE_MODIFIEE 3
#define MSG_TYPE_REJETEE  4

struct msg_buffer {
    long mtype;
    int serveur_id;
    int cmd_id;         // Conservé pour la compatibilité
    char mtext[20];
};

#endif
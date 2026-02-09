#include <stdio.h>
#include <unistd.h>
#include <signal.h>

void handle_breakdown(int sig) {
    // TODO
}

int main(int argc, char *argv[]){
    // Simulation d'une panne du serveur principal
    signal(SIGALRM, handle_breakdown);
    alarm(rand());

    // TODO
}

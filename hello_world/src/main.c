#include <zephyr/kernel.h>
#include <zephyr/sys/printk.h>

/* Stack size and priority */
#define STACK_SIZE 1024
#define THREAD_PRIORITY 5

/* Define thread stack and control block */
K_THREAD_STACK_DEFINE(heartbeat_stack, STACK_SIZE);
struct k_thread heartbeat_thread_data;

int main(void)
{
    printk("Main thread: Hellodog from RPI-4b Zephyr!\n");

    return 0;
}

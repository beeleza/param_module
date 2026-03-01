#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/init.h>
#include <linux/moduleparam.h>
#include <linux/printk.h>

static char *name = "world";
static int repeat = 1;

/* permite passar parametro via insmod  */
module_param(name, charp, 0000);
MODULE_PARM_DESC(name, "The name to print");

module_param(repeat, int, 0000);
MODULE_PARM_DESC(repeat, "Number of times to print the message");

static int __init param_init(void)
{
	int i;
	for (i = 0; i < repeat; i++)
	{
		pr_info("Hello %s! (%d/%d)\n", name, i+1, repeat);
	}
	return 0;
}

static void __exit param_exit(void)
{
	pr_info("Goodbye %s!\n", name);
}

module_init(param_init);
module_exit(param_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Higor Beleza");
MODULE_DESCRIPTION("Kernel module with parameters");
MODULE_VERSION("0.1");

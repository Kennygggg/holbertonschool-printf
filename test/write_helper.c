#include <unistd.h>
/**
 *
 */

int _write_h(char c)
{
	return (write(1, &c, 1));
}

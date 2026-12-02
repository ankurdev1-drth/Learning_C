#include <stdio.h>
#include <string.h>

struct{
	char *cmd_name;
	void (*cmd_pointer)(void);
 	} file_cmd[]=
	{{"new",	new_cmd},
	 {"open",	open_cmd},
	 {"close",	close_cmd

// Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/	/*Update Interval*/	/*Update Signal*/
	{" ", 		"b-network",	10,			0},
	{"🔉 ",		"b-volume",	60,			1},
	{"📅 ", 	"b-date",	60,			0},
	{"🕐 ", 	"b-time",	25,			0}
};

// sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = " | ";
static unsigned int delimLen = 5;

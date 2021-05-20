// Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/					/*Update Interval*/	/*Update Signal*/
	{" ", 		"ping 8.8.8.8 -4 -c 1 >/dev/null ; if [ $? -eq 0 ]; then echo \"🌐\" ; else echo \"❌\"; fi",
									5,			0},
	{"🔉 ",		"amixer -M -D pulse get Master | grep 'Left:' | awk -F'[][]' '{ print $2 }'", 1,	0},
	{"📅 ", 	"date '+%b %d (%a)'",				30,			0},
	{"🕐 ", 	"date '+%H:%M '",				10,			0}
};

// sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = " | ";
static unsigned int delimLen = 5;
